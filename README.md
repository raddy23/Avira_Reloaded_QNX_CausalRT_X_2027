# Avira_Reloaded_QNX_CausalRT_X_2027

Analyze deadline traces and attribute misses to measured execution or waiting.

## Status
Minimal prototype. Linux host smoke test passed. Windows and QNX 8.0 builds/runtime unverified. Synthetic fixtures only where applicable.

## Build
Windows PowerShell: `./test_host.ps1` (requires native g++). QNX SDP 8.0 configured shell: `./build_qnx.ps1` (verify compiler variant with `qcc -V`). Target x86_64 QNX 8.0 VM: transfer demo_qnx, `chmod +x demo_qnx`, `./demo_qnx`.

## Architecture
See docs/architecture.md.

## Native QNX Runtime Verification

QNX 8.0 x86_64 native runtime smoke test: PASS.

Identifies an abnormal waiting condition using sample timing data.

Live QNX kernel trace integration is future work.

See docs/native_qnx_test.txt for evidence.
