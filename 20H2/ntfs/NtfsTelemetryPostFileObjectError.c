/*
 * XREFs of NtfsTelemetryPostFileObjectError @ 0x1C00550A0
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C000BB70 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x1C00204B0 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsSimpleCompletionRoutine @ 0x1C0026120 (NtfsSimpleCompletionRoutine.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x1C0028000 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C0032390 (NtfsPagingFileCompletionRoutine.c)
 * Callees:
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C0028FF8 (NtfsTelemetryPostFileObjectInfo.c)
 */

void __fastcall NtfsTelemetryPostFileObjectError(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned __int16 *v5; // rcx
  int v6; // eax

  if ( a1 && *(_WORD *)(a1 + 2) == 11040 )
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
