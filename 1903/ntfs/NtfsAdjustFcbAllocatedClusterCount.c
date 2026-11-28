/*
 * XREFs of NtfsAdjustFcbAllocatedClusterCount @ 0x1C00BDB78
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00BC01C (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F71C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F9E4 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0145DA4 (NtfsAdjustStorageReserveClustersUsed.c)
 */

void __fastcall NtfsAdjustFcbAllocatedClusterCount(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // edx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx

  if ( *(_BYTE *)(a2 + 36) && a3 )
  {
    v5 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v7 = *(_DWORD *)(v5 + 4);
    if ( (v7 & 0x200) == 0 )
    {
      *(_BYTE *)(v5 + 92) = *(_BYTE *)(a2 + 36);
      v6 = *(_QWORD *)(a2 + 40);
      *(_QWORD *)(v5 + 96) = v6;
      *(_DWORD *)(v5 + 4) = v7 | 0x200;
    }
    v8 = *(_QWORD *)(a2 + 96);
    NtfsAcquireExclusiveStorageReserveAllocation(v6, v8);
    *(_QWORD *)(a2 + 40) += a3;
    NtfsAdjustStorageReserveClustersUsed(v9, v8, *(unsigned __int8 *)(a2 + 36), a3, 1);
    NtfsReleaseStorageReserveAllocation(v10, v8);
  }
}
