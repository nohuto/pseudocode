/*
 * XREFs of GetProcessHeaps @ 0x18010AB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetProcessHeaps(DWORD NumberOfHeaps, PHANDLE ProcessHeaps)
{
  return RtlGetProcessHeaps(NumberOfHeaps, ProcessHeaps);
}
