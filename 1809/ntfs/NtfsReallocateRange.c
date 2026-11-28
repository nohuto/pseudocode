/*
 * XREFs of NtfsReallocateRange @ 0x1C00B4664
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0005684 (NtfsPrepareComplexBuffers.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00B4134 (NtfsCommitDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C010E918 (NtfsAllocateClusters.c)
 *     NtfsAddDelayedAllocation @ 0x1C012CE58 (NtfsAddDelayedAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReallocateRange(
        __int64 a1,
        __int64 a2,
        PULONG a3,
        __int64 a4,
        ULONG *a5,
        LONGLONG a6,
        __int64 a7,
        char a8,
        char a9)
{
  char v13; // r13
  char *v14; // rdi
  int v15; // r15d
  PULONG v16; // rax
  char *v17; // rcx
  __int64 v18; // rax
  int v19; // r9d
  LONGLONG v20; // rcx
  int v21; // edi
  int v22; // r9d
  _BYTE v23[96]; // [rsp+C8h] [rbp-88h] BYREF
  PULONG v24; // [rsp+170h] [rbp+20h]

  v13 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        NtfsAddDelayedAllocation(a1);
      if ( a6 )
        NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 176), a2, (_DWORD)a5, 1, a6, a7, a8, 1, 0, (__int64)&a6);
    }
    else
    {
      if ( a4 )
      {
        v14 = (char *)a3 + a4 - 1;
        v15 = (int)a5;
        if ( a6 )
        {
          v16 = a3;
          if ( (__int64)a3 >= (__int64)a5 )
            v16 = a5;
          v24 = v16;
          v17 = (char *)a5 + a6 - 1;
          if ( (__int64)v14 > (__int64)v17 )
            v17 = (char *)a3 + a4 - 1;
          v14 = v17;
        }
        else
        {
          v24 = a3;
        }
      }
      else
      {
        v15 = (int)a5;
        v24 = a5;
        v14 = (char *)a5 + a6 - 1;
      }
      NtfsSnapshotScb(a1, a2);
      v18 = *(_QWORD *)(a2 + 480);
      if ( v18 )
      {
        if ( (__int64)v24 < *(_QWORD *)(v18 + 64) )
        {
          *(_QWORD *)(v18 + 64) = v24;
          v18 = *(_QWORD *)(a2 + 480);
        }
        if ( (__int64)v14 > *(_QWORD *)(v18 + 72) )
          *(_QWORD *)(v18 + 72) = v14;
      }
      if ( v24 )
        v19 = (_DWORD)v24 - 1;
      else
        v19 = 0;
      NtfsPreloadAllocationInternal(a1, a2, 0, v19, (__int64)v14, 0LL);
      if ( a4 )
        v13 = NtfsDeallocateClusters(a1, *(_QWORD *)(a2 + 176), a2, a3, (int)a3 + (int)a4 - 1, a2 + 456);
      v20 = a6;
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 176), a2, v15, 1, a6, a7, a8, 0, 0, (__int64)&a6) )
      {
        v13 = 1;
      }
      if ( v13 )
      {
        a6 = v14 - (char *)v24 + 1;
        memset(v23, 0, 0x58uLL);
        v21 = 1;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 168),
                                 (PCUNICODE_STRING)(a2 + 248),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v23)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 69836, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110CCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 69836LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69836LL);
        }
        NtfsAddAttributeAllocation(a1, a2, (__int64)v23, (__int64)&a6, 0);
      }
      else
      {
        v21 = 0;
      }
      if ( v21 )
        NtfsCleanupAttributeContext(v20, v23);
    }
  }
}
