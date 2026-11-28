/*
 * XREFs of NtfsAddTunneledNtfsOnlyName @ 0x1C01EDBE4
 * Callers:
 *     NtfsAddNameToParent @ 0x1C011E878 (NtfsAddNameToParent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsFindIndexEntry @ 0x1C00DE780 (NtfsFindIndexEntry.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C0117144 (NtfsPinMappedData.c)
 *     NtfsAddIndexEntry @ 0x1C011ED3C (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsAddTunneledNtfsOnlyName(_DWORD *a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char *a5)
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
  PVOID v22[12]; // [rsp+80h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp+20h] BYREF

  v7 = a2;
  v9 = 0;
  memset(v22, 0, 0x58uLL);
  Bcb = 0LL;
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *a4 + 66LL, 0x4146744Eu);
  memmove(PoolWithTag + 66, *((const void **)a4 + 1), *a4);
  PoolWithTag[64] = *a4 >> 1;
  *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL);
  PoolWithTag[65] = 1;
  *(_OWORD *)(PoolWithTag + 8) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(PoolWithTag + 24) = *(_OWORD *)(a3 + 144);
  *(_OWORD *)(PoolWithTag + 40) = *(_OWORD *)(a3 + 160);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a3 + 176);
  if ( !(unsigned __int8)NtfsFindIndexEntry(a1, v7, (__int64)PoolWithTag, 1, 0LL, &Bcb, &v21, 0LL) )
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
        if ( !NtfsLookupInFileRecord((__int64)a1, a3, (_DWORD *)(a3 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v22) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 222241, v14, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5F00036421LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 222241LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, a3 + 8, a3, 222241LL);
        }
        if ( v22[6] )
          v15 = *((unsigned int *)v22[4] + 4);
        else
          v15 = *v13;
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
          (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL)),
          *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL),
          &v22[2]);
        v16 = (LARGE_INTEGER *)v22[1];
        if ( v22[6] )
          v17 = *((unsigned int *)v22[4] + 4);
        else
          v17 = *v13;
        v16[1] = NtfsWriteLog(
                   (__int64)a1,
                   *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                   v22[2],
                   2,
                   (__int64 *)v22[1],
                   *((_DWORD *)v22[1] + 6),
                   0,
                   0LL,
                   0,
                   v17 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                   0,
                   0,
                   *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
        *v11 = 1;
        NtfsCleanupAttributeContext(v18, v22);
        memset(v22, 0, 0x58uLL);
        v12 = *v11;
        v7 = a2;
      }
    }
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      a3,
      0x30u,
      0LL,
      PoolWithTag,
      2 * PoolWithTag[64] + 66,
      0,
      (__int64)PoolWithTag,
      v12,
      v22);
    NtfsAddIndexEntry((__int64)a1, v7, (__int64)PoolWithTag, 2 * (unsigned int)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
    v9 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  v19 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsCleanupAttributeContext((__int64)v19, v22);
  return v9;
}
