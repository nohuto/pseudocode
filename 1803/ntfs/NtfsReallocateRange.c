/*
 * XREFs of NtfsReallocateRange @ 0x1C00EBA98
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0137CF0 (NtfsCommitDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C00B8384 (NtfsAllocateClusters.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddDelayedAllocation @ 0x1C01359C8 (NtfsAddDelayedAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReallocateRange(
        __int64 a1,
        __int64 a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        char *a6,
        __int64 a7,
        char a8,
        char a9)
{
  unsigned __int8 v13; // r13
  char *v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rax
  char *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // edi
  int v22; // r9d
  _BYTE v23[96]; // [rsp+C8h] [rbp-88h] BYREF
  __int64 v24; // [rsp+170h] [rbp+20h]

  v13 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL);
      if ( a6 )
        NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 176), a2, a5, 1, (__int64)a6, a7, a8, 1, 0, (__int64)&a6);
    }
    else
    {
      if ( a4 )
      {
        v14 = &a3[a4 - 1];
        v15 = a5;
        if ( a6 )
        {
          v16 = (__int64)a3;
          if ( (__int64)a3 >= a5 )
            v16 = a5;
          v24 = v16;
          v17 = &a6[a5 - 1];
          if ( (__int64)v14 > (__int64)v17 )
            v17 = &a3[a4 - 1];
          v14 = v17;
        }
        else
        {
          v24 = (__int64)a3;
        }
      }
      else
      {
        v15 = a5;
        v24 = a5;
        v14 = &a6[a5 - 1];
      }
      NtfsSnapshotScb(a1, a2);
      v18 = *(_QWORD *)(a2 + 480);
      if ( v18 )
      {
        if ( v24 < *(_QWORD *)(v18 + 64) )
        {
          *(_QWORD *)(v18 + 64) = v24;
          v18 = *(_QWORD *)(a2 + 480);
        }
        if ( (__int64)v14 > *(_QWORD *)(v18 + 72) )
          *(_QWORD *)(v18 + 72) = v14;
      }
      if ( v24 )
        v19 = v24 - 1;
      else
        v19 = 0LL;
      NtfsPreloadAllocation(a1, a2, v19, v14);
      if ( a4 )
        v13 = NtfsDeallocateClusters(a1, *(_QWORD *)(a2 + 176), a2, a3, (LONGLONG)&a3[a4 - 1], (_QWORD *)(a2 + 456));
      v20 = (__int64)a6;
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters(
                              a1,
                              *(_QWORD *)(a2 + 176),
                              a2,
                              v15,
                              1,
                              (__int64)a6,
                              a7,
                              a8,
                              0,
                              0,
                              (__int64)&a6) )
      {
        v13 = 1;
      }
      if ( v13 )
      {
        a6 = &v14[-v24 + 1];
        memset(v23, 0, 0x58uLL);
        v21 = 1;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v23)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 69456, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010F50LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 69456LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69456LL);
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
