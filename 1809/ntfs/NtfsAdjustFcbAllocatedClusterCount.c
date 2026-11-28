/*
 * XREFs of NtfsAdjustFcbAllocatedClusterCount @ 0x1C01104C0
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C021C6AC (NtfsAdjustStorageReserveClustersUsed.c)
 */

void __fastcall NtfsAdjustFcbAllocatedClusterCount(__int64 a1, __int64 a2, __int64 a3)
{
  PSLIST_ENTRY v5; // rax
  _SLIST_ENTRY *v6; // rcx
  int Next_high; // edx

  if ( *(_BYTE *)(a2 + 37) && a3 )
  {
    v5 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    Next_high = HIDWORD(v5->Next);
    if ( (Next_high & 0x200) == 0 )
    {
      *((_BYTE *)&v5[5].Next + 13) = *(_BYTE *)(a2 + 37);
      v6 = *(_SLIST_ENTRY **)(a2 + 40);
      v5[6].Next = v6;
      HIDWORD(v5->Next) = Next_high | 0x200;
    }
    *(_QWORD *)(a2 + 40) += a3;
    NtfsAdjustStorageReserveClustersUsed(v6, *(_QWORD *)(a2 + 96), *(unsigned __int8 *)(a2 + 37), a3);
  }
}
