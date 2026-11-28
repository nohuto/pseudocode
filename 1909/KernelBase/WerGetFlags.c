/*
 * XREFs of WerGetFlags @ 0x1800B8330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerGetFlags(HANDLE hProcess, PDWORD pdwFlags)
{
  return WerpGetFlags(hProcess);
}
