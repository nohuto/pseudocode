/*
 * XREFs of NtfsFsdPnp @ 0x1C016F2D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCommonPnp @ 0x1C016F4BC (NtfsCommonPnp.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v3; // ebx
  _SLIST_ENTRY **v4; // rsi
  unsigned __int8 v5; // cl
  char v6; // dl
  ULONG_PTR v7; // r15
  _BYTE v9[80]; // [rsp+48h] [rbp-50h] BYREF
  _SLIST_ENTRY **v11; // [rsp+B8h] [rbp+20h] BYREF

  v2 = a2;
  v3 = 0;
  memset(v9, 0, 0x28uLL);
  v4 = 0LL;
  v11 = 0LL;
  KeEnterCriticalRegion();
  v5 = *(_BYTE *)(*(_QWORD *)(v2 + 184) + 1LL);
  v6 = !v5 || v5 > 3u && v5 != 23;
  v7 = NtfsInitializeTopLevelIrp((ULONG_PTR)v9, v6, v6);
  while ( 1 )
  {
    if ( v3 >= 0 && !v4 )
    {
      NtfsInitializeIrpContext(v2, 1, 1, &v11);
      v4 = v11;
      NtfsUpdateIrpContextWithTopLevel((__int64)v11, v7);
      goto LABEL_9;
    }
    if ( v3 != -1073741432 )
      break;
    NtfsCheckpointForLogFileFull(v4);
LABEL_9:
    if ( v4 )
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
    v3 = NtfsCommonPnp(v4);
    v2 = a2;
  }
  if ( v3 == -1073741608 )
    goto LABEL_9;
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
