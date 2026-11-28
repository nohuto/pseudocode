/*
 * XREFs of NtfsAdjustFcbAllocatedClusterCount @ 0x1C00EFB3C
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F28C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F5A0 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C00B3920 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsAdjustFcbAllocatedClusterCount(__int64 a1, __int64 a2, __int64 a3)
{
  PSLIST_ENTRY v6; // rax
  __int64 v7; // rcx
  int Next_high; // edx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx

  if ( *(_BYTE *)(a2 + 36) && a3 )
  {
    v6 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    Next_high = HIDWORD(v6->Next);
    if ( (Next_high & 0x200) == 0 )
    {
      *((_BYTE *)&v6[5].Next + 12) = *(_BYTE *)(a2 + 36);
      v7 = *(_QWORD *)(a2 + 40);
      v6[6].Next = (_SLIST_ENTRY *)v7;
      HIDWORD(v6->Next) = Next_high | 0x200;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    v9 = *(_QWORD *)(a2 + 96);
    NtfsAcquireExclusiveStorageReserveAllocation(v7, v9);
    *(_QWORD *)(a2 + 40) += a3;
    NtfsAdjustStorageReserveClustersUsed(v10, v9, *(unsigned __int8 *)(a2 + 36), a3);
    NtfsReleaseStorageReserveAllocation(v11, v9);
  }
}
