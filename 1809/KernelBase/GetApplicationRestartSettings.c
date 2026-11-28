/*
 * XREFs of GetApplicationRestartSettings @ 0x1800BA090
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
