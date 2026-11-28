/*
 * XREFs of K32InitializeProcessForWsWatch @ 0x1800D91E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall K32InitializeProcessForWsWatch(HANDLE hProcess)
{
  NTSTATUS v1; // eax
  ULONG v2; // eax

  v1 = NtSetInformationProcess(hProcess, ProcessWorkingSetWatch, 0LL, 0);
  if ( (int)(v1 + 0x80000000) < 0 || v1 == -1073741752 )
    return 1;
  v2 = RtlNtStatusToDosError(v1);
  RtlSetLastWin32Error(v2);
  return 0;
}
