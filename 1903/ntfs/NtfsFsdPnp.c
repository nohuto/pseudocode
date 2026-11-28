/*
 * XREFs of NtfsFsdPnp @ 0x1C0175660
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002BC70 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonPnp @ 0x1C0175850 (NtfsCommonPnp.c)
 */

__int64 __fastcall NtfsFsdPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v3; // ebx
  void *v4; // rsi
  unsigned __int8 v5; // cl
  char v6; // r8
  char v7; // dl
  ULONG_PTR v8; // r15
  _BYTE v10[80]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v12; // [rsp+B8h] [rbp+20h] BYREF

  v2 = a2;
  v3 = 0;
  memset(v10, 0, 0x28uLL);
  v4 = 0LL;
  v12 = 0LL;
  KeEnterCriticalRegion();
  v5 = *(_BYTE *)(*(_QWORD *)(v2 + 184) + 1LL);
  if ( v5 && (v5 <= 3u || v5 == 23) )
  {
    v6 = 0;
    v7 = 0;
  }
  else
  {
    v6 = 1;
    v7 = 1;
  }
  v8 = NtfsInitializeTopLevelIrp((ULONG_PTR)v10, v7, v6);
  while ( 1 )
  {
    if ( v3 >= 0 && !v4 )
    {
      NtfsInitializeIrpContextInternal(v2, 1, 1, (unsigned __int64 *)&v12);
      v4 = (void *)v12;
      NtfsUpdateIrpContextWithTopLevel(v12, v8);
      goto LABEL_9;
    }
    if ( v3 != -1073741432 )
      break;
    NtfsCheckpointForLogFileFull((__int64)v4);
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
