/*
 * XREFs of NtfsReallocateRange @ 0x1C00B5E0C
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0002648 (NtfsPrepareComplexBuffers.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00AE944 (NtfsCommitDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddDelayedAllocation @ 0x1C00AE64C (NtfsAddDelayedAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsAllocateClusters @ 0x1C00BBF40 (NtfsAllocateClusters.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsReallocateRange(
        _QWORD *a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9)
{
  __int64 result; // rax
  char v14; // r13
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rcx
  int v20; // edi
  int v21; // r9d
  _BYTE v22[96]; // [rsp+C8h] [rbp-88h] BYREF
  __int64 v23; // [rsp+170h] [rbp+20h]

  result = (__int64)memset(v22, 0, 0x58uLL);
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
        v18 = 0;
      result = NtfsPreloadAllocationInternal((_DWORD)a1, a2, 0, v18, v16, 0LL);
      if ( a4 )
      {
        result = NtfsDeallocateClusters((int)a1, *(_QWORD *)(a2 + 176), a3 + a4 - 1, a2 + 456);
        v14 = result;
      }
      v19 = a6;
      if ( a6 )
      {
        result = NtfsAllocateClusters((_DWORD)a1, *(_QWORD *)(a2 + 176), a2, a5, 1, a6, a7, a8, 0, 0, (__int64)&a6);
        if ( (_BYTE)result )
          v14 = 1;
      }
      if ( v14 )
      {
        a6 = v16 - v23 + 1;
        v20 = 1;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 (_DWORD)a1,
                                 *(_QWORD *)(a2 + 168),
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
        result = NtfsAddAttributeAllocation((_DWORD)a1, a2, (__int64)v22, (__int64)&a6, 0);
      }
      else
      {
        v20 = 0;
      }
      if ( v20 )
        return NtfsCleanupAttributeContext(v19, v22);
    }
  }
  return result;
}
