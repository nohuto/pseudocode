/*
 * XREFs of NtfsCheckpointForLogFileFullCallout @ 0x1C01D8C40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01D8F8C (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsCheckpointForLogFileFullCallout(__int64 *Parameter, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  __int64 QuadPart; // rbx

  v3 = *Parameter;
  *(_DWORD *)(v3 + 20) = 0;
  if ( *(_QWORD *)(v3 + 64) )
  {
    if ( (*(_DWORD *)(v3 + 4) & 0x80000) != 0 )
      QuadPart = NtfsLarge0.QuadPart;
    else
      QuadPart = *(_QWORD *)(v3 + 160);
    PsEnterPriorityRegion();
    NtfsCheckpointVolume((_DWORD *)v3, *(_QWORD *)(v3 + 64), 0, 1, 0, 0, QuadPart);
    *(_DWORD *)(v3 + 4) &= ~0x80000u;
    PsLeavePriorityRegion();
  }
  *(_DWORD *)(v3 + 4) |= 0x400u;
  NtfsCleanupIrpContext(v3, 1, a3);
  *(LARGE_INTEGER *)(v3 + 160) = NtfsLarge0;
}
