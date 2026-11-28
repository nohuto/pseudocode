/*
 * XREFs of NtfsAddTunneledNtfsOnlyName @ 0x1C01B29B4
 * Callers:
 *     NtfsAddNameToParent @ 0x1C011820C (NtfsAddNameToParent.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C00BB660 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsAddIndexEntry @ 0x1C01186C4 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsAddTunneledNtfsOnlyName(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char *a5)
{
  __int64 v7; // r13
  char v9; // r15
  char *PoolWithTag; // rsi
  char *v11; // r15
  char v12; // cl
  unsigned int *v13; // r14
  int v14; // r9d
  __int64 v15; // r8
  LARGE_INTEGER *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  PVOID v19; // rcx
  __int64 v21; // [rsp+78h] [rbp-90h] BYREF
  PVOID v22[12]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp+20h] BYREF

  v7 = a2;
  v9 = 0;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, *a4 + 66LL, 0x4146744Eu);
  memset(v22, 0, 0x58uLL);
  memmove(PoolWithTag + 66, *((const void **)a4 + 1), *a4);
  PoolWithTag[64] = *a4 >> 1;
  *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
  PoolWithTag[65] = 1;
  *(_OWORD *)(PoolWithTag + 8) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(PoolWithTag + 24) = *(_OWORD *)(a3 + 144);
  *(_OWORD *)(PoolWithTag + 40) = *(_OWORD *)(a3 + 160);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a3 + 176);
  if ( !(unsigned __int8)NtfsFindIndexEntry(a1, v7, (int)PoolWithTag, 1, 0LL, &Bcb, &v21, 0LL) )
  {
    memmove(PoolWithTag + 66, *((const void **)a4 + 1), *a4);
    v11 = a5;
    v12 = *a5;
    if ( !*a5 )
    {
      v12 = 0;
      if ( *a4 > 0xC8u )
      {
        v13 = (unsigned int *)(a3 + 8);
        if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222382, v14, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5F000364AELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222382LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 222382LL);
        }
        if ( v22[6] )
          v15 = *((unsigned int *)v22[4] + 4);
        else
          v15 = *v13;
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
          (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 484LL)),
          *(_DWORD *)(*(_QWORD *)(a3 + 96) + 352LL),
          &v22[2]);
        v16 = (LARGE_INTEGER *)v22[1];
        if ( v22[6] )
          v17 = *((unsigned int *)v22[4] + 4);
        else
          v17 = *v13;
        v16[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                   v22[2],
                   2,
                   (__int64 *)v22[1],
                   *((_DWORD *)v22[1] + 6),
                   0,
                   0LL,
                   0,
                   v17 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 484LL),
                   0,
                   0,
                   *(_DWORD *)(*(_QWORD *)(a3 + 96) + 352LL));
        *v11 = 1;
        NtfsCleanupAttributeContext(v18, v22);
        memset(v22, 0, 0x58uLL);
        v12 = *v11;
        v7 = a2;
      }
    }
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      48,
      0LL,
      PoolWithTag,
      2 * (unsigned __int8)PoolWithTag[64] + 66,
      0,
      (__int64)PoolWithTag,
      v12,
      v22);
    NtfsAddIndexEntry(
      a1,
      v7,
      (__int64)PoolWithTag,
      2 * (unsigned int)(unsigned __int8)PoolWithTag[64] + 66,
      a3 + 8,
      0LL,
      0LL);
    v9 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  v19 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsCleanupAttributeContext((__int64)v19, v22);
  return v9;
}
