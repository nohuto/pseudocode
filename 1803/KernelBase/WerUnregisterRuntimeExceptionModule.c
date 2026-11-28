/*
 * XREFs of WerUnregisterRuntimeExceptionModule @ 0x180005B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerUnregisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  return WerpUnregisterRuntimeExceptionModule(pwszOutOfProcessCallbackDll, pContext);
}
