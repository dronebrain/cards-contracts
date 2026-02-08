#pragma once
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define ENGINE_ABI_VERSION 1

typedef uint64_t engine_handle_t;

engine_handle_t engine_create(const char* config_json);
void engine_destroy(engine_handle_t h);

int32_t engine_load_bytecode(engine_handle_t h, const uint8_t* bytes, uint32_t len);
int32_t engine_tick(engine_handle_t h, float dt);

const char* engine_last_error(engine_handle_t h);

#ifdef __cplusplus
}
#endif
