/*
 * XREFs of K32QueryWorkingSetEx @ 0x18006F360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall K32QueryWorkingSetEx(HANDLE hProcess, PVOID pv, DWORD cb)
{
  int VirtualMemory; // eax
  ULONG v5; // eax

  VirtualMemory = NtQueryVirtualMemory(hProcess, 0LL, MemoryWorkingSetExInformation, pv, cb, 0LL);
  if ( VirtualMemory >= 0 )
    return 1;
  v5 = RtlNtStatusToDosError(VirtualMemory);
  RtlSetLastWin32Error(v5);
  return 0;
}
