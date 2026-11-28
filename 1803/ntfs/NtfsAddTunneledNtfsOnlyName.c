/*
 * XREFs of NtfsAddTunneledNtfsOnlyName @ 0x1C0197C34
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00DDB18 (NtfsAddNameToParent.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsFindIndexEntry @ 0x1C00D1A20 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsAddTunneledNtfsOnlyName(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char *a5)
{
  __int64 v7; // r13
  char v9; // r15
  unsigned __int8 *PoolWithTag; // rsi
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
  unsigned int *v22[12]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp+20h] BYREF

  v7 = a2;
  v9 = 0;
  Bcb = 0LL;
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, *a4 + 66LL, 0x4146744Eu);
  memset(v22, 0, 0x58uLL);
  memmove(PoolWithTag + 66, *((const void **)a4 + 1), *a4);
  PoolWithTag[64] = *a4 >> 1;
  *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
  PoolWithTag[65] = 1;
  *(_OWORD *)(PoolWithTag + 8) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(PoolWithTag + 24) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(PoolWithTag + 40) = *(_OWORD *)(a3 + 144);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a3 + 160);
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
        if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221018, v14, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5F00035F5ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221018LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 221018LL);
        }
        if ( v22[6] )
          v15 = v22[4][4];
        else
          v15 = *v13;
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
          (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL)),
          *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL),
          (PVOID *)&v22[2]);
        v16 = (LARGE_INTEGER *)v22[1];
        if ( v22[6] )
          v17 = v22[4][4];
        else
          v17 = *v13;
        v16[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
                   v22[2],
                   2,
                   (__int64 *)v22[1],
                   v22[1][6],
                   0,
                   0LL,
                   0,
                   v17 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
                   0,
                   0,
                   *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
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
      0x30u,
      0LL,
      PoolWithTag,
      2 * PoolWithTag[64] + 66,
      0,
      (__int64)PoolWithTag,
      v12,
      v22);
    NtfsAddIndexEntry(a1, v7, (__int64)PoolWithTag, 2 * (unsigned int)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
    v9 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  v19 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsCleanupAttributeContext((__int64)v19, v22);
  return v9;
}
