/*
 * XREFs of NtfsReallocateRange @ 0x1C0125D18
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000CF28 (NtfsPrepareComplexBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C00CC544 (NtfsDefragFileInternal.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0125A9C (NtfsPersistDelayedAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0014F88 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsAddDelayedAllocation @ 0x1C0125718 (NtfsAddDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C012623C (NtfsDeallocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C0127AF4 (NtfsAllocateClusters.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0145530 (NtfsAddAttributeAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsReallocateRange(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        LONGLONG a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9)
{
  __int64 result; // rax
  char v14; // r13
  __int64 v15; // rdi
  int v16; // r15d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // edi
  int v23; // r9d
  _BYTE v24[96]; // [rsp+B8h] [rbp-88h] BYREF
  __int64 v25; // [rsp+160h] [rbp+20h]

  result = (__int64)memset(v24, 0, 0x58uLL);
  v14 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        result = NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL);
      if ( a6 )
        return NtfsAllocateClusters((_DWORD)a1, *(_QWORD *)(a2 + 176), a2, a5, 1, a6, a7, a8, 1, 0, (__int64)&a6);
    }
    else
    {
      if ( a4 )
      {
        v15 = a3 + a4 - 1;
        v16 = a5;
        if ( a6 )
        {
          v17 = a3;
          if ( a3 >= a5 )
            v17 = a5;
          v25 = v17;
          v18 = a5 + a6 - 1;
          if ( v15 > v18 )
            v18 = a3 + a4 - 1;
          v15 = v18;
        }
        else
        {
          v25 = a3;
        }
      }
      else
      {
        v16 = a5;
        v25 = a5;
        v15 = a5 + a6 - 1;
      }
      NtfsSnapshotScb((__int64)a1, a2);
      v19 = *(_QWORD *)(a2 + 480);
      if ( v19 )
      {
        if ( v25 < *(_QWORD *)(v19 + 64) )
        {
          *(_QWORD *)(v19 + 64) = v25;
          v19 = *(_QWORD *)(a2 + 480);
        }
        if ( v15 > *(_QWORD *)(v19 + 72) )
          *(_QWORD *)(v19 + 72) = v15;
      }
      if ( v25 )
        v20 = v25 - 1;
      else
        v20 = 0;
      result = NtfsPreloadAllocationInternal((_DWORD)a1, a2, 0, v20, v15, 0LL);
      if ( a4 )
      {
        result = NtfsDeallocateClusters((int)a1, *(_QWORD *)(a2 + 176), a2, a3, a3 + a4 - 1, a2 + 456);
        v14 = result;
      }
      v21 = a6;
      if ( a6 )
      {
        result = NtfsAllocateClusters((_DWORD)a1, *(_QWORD *)(a2 + 176), a2, v16, 1, a6, a7, a8, 0, 0, (__int64)&a6);
        if ( (_BYTE)result )
          v14 = 1;
      }
      if ( v14 )
      {
        a6 = v15 - v25 + 1;
        v22 = 1;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v24)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (_DWORD)a1,
            2,
            69836,
            v23,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110CCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 69836LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69836LL);
        }
        result = NtfsAddAttributeAllocation((_DWORD)a1, (__int64)&a6, 0);
      }
      else
      {
        v22 = 0;
      }
      if ( v22 )
        return NtfsCleanupAttributeContext(v21, v24);
    }
  }
  return result;
}
