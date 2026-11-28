/*
 * XREFs of GetApplicationRestartSettings @ 0x1800E1660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall GetApplicationRestartSettings(
        HANDLE hProcess,
        PWSTR pwzCommandline,
        PDWORD pcchSize,
        PDWORD pdwFlags)
{
  return WerpGetRestartCommandLine(hProcess, pwzCommandline);
}
