/*
 * XREFs of NtfsTelemetryPostFileObjectError @ 0x1C0054F10
 * Callers:
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x1C000A560 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsSimpleCompletionRoutine @ 0x1C00101D0 (NtfsSimpleCompletionRoutine.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x1C00120B0 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0017FB0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsPagingFileCompletionRoutine @ 0x1C0032260 (NtfsPagingFileCompletionRoutine.c)
 * Callees:
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C0028EC4 (NtfsTelemetryPostFileObjectInfo.c)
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
