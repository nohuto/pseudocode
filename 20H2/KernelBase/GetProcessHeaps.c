/*
 * XREFs of GetProcessHeaps @ 0x18012D0E0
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
