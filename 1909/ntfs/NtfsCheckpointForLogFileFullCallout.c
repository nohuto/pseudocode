/*
 * XREFs of NtfsCheckpointForLogFileFullCallout @ 0x1C015ACE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsCleanupFailedTransaction @ 0x1C020C8BC (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsCheckpointForLogFileFullCallout(__int64 *Parameter)
{
  __int64 v1; // rdi
  __int64 QuadPart; // rbx

  v1 = *Parameter;
  *(_DWORD *)(v1 + 20) = 0;
  if ( *(_QWORD *)(v1 + 96) )
  {
    if ( (*(_DWORD *)(v1 + 4) & 0x80000) != 0 )
      QuadPart = NtfsLarge0.QuadPart;
    else
      QuadPart = *(_QWORD *)(v1 + 192);
    PsEnterPriorityRegion();
    NtfsCheckpointVolume((unsigned int *)v1, *(_QWORD *)(v1 + 96), 0, 1, 0, 0, QuadPart);
    *(_DWORD *)(v1 + 4) &= ~0x80000u;
    PsLeavePriorityRegion();
  }
  *(_DWORD *)(v1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(v1, 1);
  *(LARGE_INTEGER *)(v1 + 192) = NtfsLarge0;
}
