/*
 * XREFs of GetWsChangesInternal @ 0x180101734
 * Callers:
 *     K32GetWsChanges @ 0x1801018A0 (K32GetWsChanges.c)
 *     K32GetWsChangesEx @ 0x1801018D0 (K32GetWsChangesEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWsChangesInternal(void *a1, PROCESSINFOCLASS a2, void *a3, ULONG a4, PULONG ReturnLength)
{
  int InformationProcess; // eax
  ULONG v7; // eax

  InformationProcess = NtQueryInformationProcess(a1, a2, a3, a4, ReturnLength);
  if ( InformationProcess >= 0 )
    return 1LL;
  v7 = RtlNtStatusToDosError(InformationProcess);
  RtlSetLastWin32Error(v7);
  return 0LL;
}
