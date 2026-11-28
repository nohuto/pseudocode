/*
 * XREFs of WerRegisterRuntimeExceptionModule @ 0x18005C130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  return WerpRegisterRuntimeExceptionModule((unsigned __int16 *)pwszOutOfProcessCallbackDll);
}
