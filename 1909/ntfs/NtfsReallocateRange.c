/*
 * XREFs of NtfsReallocateRange @ 0x1C0108074
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0013DCC (NtfsPrepareComplexBuffers.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00AEE44 (NtfsCommitDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002C48 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddDelayedAllocation @ 0x1C00AEB4C (NtfsAddDelayedAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateClusters @ 0x1C00EFBE8 (NtfsAllocateClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReallocateRange(
        _QWORD *a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG a5,
        LONGLONG a6,
        LONGLONG *a7,
        char a8,
        char a9)
{
  unsigned __int8 v13; // r13
  LONGLONG v14; // r12
  LONGLONG v15; // rax
  LONGLONG v16; // rdi
  __int64 v17; // rax
  LONGLONG v18; // r9
  __int64 v19; // rcx
  int v20; // edi
  int v21; // r9d
  PVOID v22[12]; // [rsp+C8h] [rbp-88h] BYREF
  LONGLONG v23; // [rsp+170h] [rbp+20h] BYREF

  memset(v22, 0, 0x58uLL);
  v13 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL);
      if ( a6 )
        NtfsAllocateClusters((__int64)a1, *(_QWORD *)(a2 + 176), a2, a5, 1, a6, a7, a8, 1, 0, &a6);
    }
    else
    {
      v14 = a5;
      if ( a4 )
      {
        if ( a6 )
        {
          v15 = a5;
          if ( a3 < a5 )
            v15 = a3;
          v23 = v15;
          v16 = a5 + a6 - 1;
          if ( a3 + a4 - 1 > v16 )
            v16 = a3 + a4 - 1;
        }
        else
        {
          v23 = a3;
          v16 = a3 + a4 - 1;
        }
      }
      else
      {
        v23 = a5;
        v16 = a5 + a6 - 1;
      }
      NtfsSnapshotScb((__int64)a1, a2);
      v17 = *(_QWORD *)(a2 + 480);
      if ( v17 )
      {
        if ( v23 < *(_QWORD *)(v17 + 64) )
        {
          *(_QWORD *)(v17 + 64) = v23;
          v17 = *(_QWORD *)(a2 + 480);
        }
        if ( v16 > *(_QWORD *)(v17 + 72) )
          *(_QWORD *)(v17 + 72) = v16;
      }
      if ( v23 )
        v18 = v23 - 1;
      else
        v18 = 0LL;
      NtfsPreloadAllocationInternal((__int64)a1, a2, 0, v18, v16, 0LL);
      if ( a4 )
        v13 = NtfsDeallocateClusters((__int64)a1, *(_QWORD *)(a2 + 176), a2, a3, a3 + a4 - 1, (ULONG *)(a2 + 456));
      v19 = a6;
      if ( a6 && NtfsAllocateClusters((__int64)a1, *(_QWORD *)(a2 + 176), a2, v14, 1, a6, a7, a8, 0, 0, &a6) )
        v13 = 1;
      if ( v13 )
      {
        a6 = v16 - v23 + 1;
        v20 = 1;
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
                (__int64)v22)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (_DWORD)a1,
            2,
            69866,
            v21,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110EALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 69866LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69866LL);
        }
        NtfsAddAttributeAllocation((__int64)a1, a2, v22, &v23, &a6, 0);
      }
      else
      {
        v20 = 0;
      }
      if ( v20 )
        NtfsCleanupAttributeContext(v19, v22);
    }
  }
}
