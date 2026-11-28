/*
 * XREFs of NtfsTelemetryPostFileObjectError @ 0x1C0050884
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00011B0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x1C0022930 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x1C0024850 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsSimpleCompletionRoutine @ 0x1C002F0B0 (NtfsSimpleCompletionRoutine.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C0030A50 (NtfsPagingFileCompletionRoutine.c)
 * Callees:
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C00263FC (NtfsTelemetryPostFileObjectInfo.c)
 */

void __fastcall NtfsTelemetryPostFileObjectError(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned __int16 *v5; // rcx
  int v6; // eax

  if ( a1 && *(_WORD *)(a1 + 2) == 10608 )
  {
    v5 = (unsigned __int16 *)(a1 + 336);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    if ( v6 == 1793 )
      NtfsTelemetryPostFileObjectInfo((__int64)v5, a2, 0, 0xFFu, a3, a4, 0LL, 0LL, a5);
  }
  else
  {
    __int2c();
  }
}
