/*
 * XREFs of NtfsFsdPnp @ 0x1C01202F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00281FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsCommonPnp @ 0x1C01204D0 (NtfsCommonPnp.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v3; // edi
  int v4; // ebx
  _SLIST_ENTRY **v5; // rsi
  unsigned __int8 v6; // cl
  char v7; // dl
  ULONG_PTR v8; // r15
  _SLIST_ENTRY **v9; // rbx
  __int64 v10; // r9
  bool v11; // sf
  int v13; // [rsp+30h] [rbp-68h]
  _BYTE v14[80]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+10h] BYREF
  char v16; // [rsp+B0h] [rbp+18h] BYREF
  _SLIST_ENTRY **v17; // [rsp+B8h] [rbp+20h] BYREF

  v15 = a2;
  v2 = a2;
  v3 = 0;
  v4 = 0;
  v13 = 0;
  memset(v14, 0, 0x28uLL);
  v5 = 0LL;
  v17 = 0LL;
  v16 = 0;
  KeEnterCriticalRegion();
  v6 = *(_BYTE *)(*(_QWORD *)(v2 + 184) + 1LL);
  v7 = !v6 || v6 > 3u && v6 != 23;
  v8 = NtfsInitializeTopLevelIrp((__int64)v14, v7, v7);
  while ( 1 )
  {
    if ( v4 >= 0 && !v5 )
    {
      NtfsInitializeIrpContext(v2, 1, 1, &v17);
      v5 = v17;
      NtfsUpdateIrpContextWithTopLevel((__int64)v17, v8);
      goto LABEL_9;
    }
    if ( v4 != -1073741432 )
      break;
    NtfsCheckpointForLogFileFull(v5);
LABEL_9:
    if ( v5 )
      NtfsPreRequestProcessingExtend((__int64)v5, v4);
    v4 = NtfsCommonPnp(v5, &v15, &v16);
    v13 = v4;
    v2 = v15;
  }
  if ( v4 == -1073741608 )
    goto LABEL_9;
  if ( !v16 )
    goto LABEL_22;
  NtfsAcquireExclusiveVcb((__int64)v5, (__int64)v5[8], 1);
  _InterlockedDecrement((volatile signed __int32 *)&v5[8][15].Next + 3);
  v9 = v17;
  NtfsReleaseVcbCheckDelete((__int64)v17, (__int64)v5[8]);
  *((_DWORD *)v9 + 2) &= ~0x10000u;
  v4 = v13;
  if ( NtfsStatusDebugFlags )
  {
    v11 = v13 < 0;
    if ( v13 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v17, (unsigned int)v13, 3539142LL);
      goto LABEL_19;
    }
  }
  else
  {
LABEL_19:
    v11 = v13 < 0;
  }
  LOBYTE(v3) = !v11;
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)v17, 0LL, v13, v10, v3);
LABEL_22:
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
