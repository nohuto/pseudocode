/*
 * XREFs of NtfsAdjustFcbAllocatedClusterCount @ 0x1C013F9F0
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C013C3C0 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C013DD94 (NtfsAllocateClustersPriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseStorageReserveAllocation @ 0x1C00329D0 (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C0033AEC (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C00F7908 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsAdjustFcbAllocatedClusterCount(__int64 a1, __int64 a2, __int64 a3)
{
  PSLIST_ENTRY v5; // rax
  __int64 v6; // rcx
  int Next_high; // edx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx

  if ( *(_BYTE *)(a2 + 36) && a3 )
  {
    v5 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    Next_high = HIDWORD(v5->Next);
    if ( (Next_high & 0x200) == 0 )
    {
      *((_BYTE *)&v5[5].Next + 12) = *(_BYTE *)(a2 + 36);
      v6 = *(_QWORD *)(a2 + 40);
      v5[6].Next = (_SLIST_ENTRY *)v6;
      HIDWORD(v5->Next) = Next_high | 0x200;
    }
    v8 = *(_QWORD *)(a2 + 96);
    NtfsAcquireExclusiveStorageReserveAllocation(v6, v8);
    *(_QWORD *)(a2 + 40) += a3;
    NtfsAdjustStorageReserveClustersUsed(v9, v8, *(unsigned __int8 *)(a2 + 36), a3);
    NtfsReleaseStorageReserveAllocation(v10, v8);
  }
}
