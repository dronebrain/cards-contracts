# cards-contracts

This repository defines the shared contracts used across the entire cards + DSL ecosystem.

It is intentionally small, stable, and versioned. All other repos depend on it.

## Purpose
- Define JSON schemas for card data and action representations
- Define the DSL and IR/bytecode specifications
- Define the stable C ABI used by native runtimes and bindings

## Versioning
- Semantic versioning: vMAJOR.MINOR.PATCH
- Breaking schema or ABI changes bump MAJOR
- All downstream repos pin to a tag

## Structure
- schemas/   JSON schemas (machine-validated)
- specs/     Human-readable specs
- abi/       Stable C ABI headers
