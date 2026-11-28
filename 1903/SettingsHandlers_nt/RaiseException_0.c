/*
 * XREFs of RaiseException_0 @ 0x18001A178
 * Callers:
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x1801DEA1C (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RaiseException_0(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  RaiseException(dwExceptionCode, dwExceptionFlags, nNumberOfArguments, lpArguments);
}
