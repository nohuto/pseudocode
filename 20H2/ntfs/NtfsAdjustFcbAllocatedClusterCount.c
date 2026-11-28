/*
 * XREFs of NtfsAdjustFcbAllocatedClusterCount @ 0x1C011065C
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C010D02C (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010EA00 (NtfsAllocateClustersPriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsReleaseStorageReserveAllocation @ 0x1C003327C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00334FC (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0112570 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsAdjustFcbAllocatedClusterCount(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx

  if ( *(_BYTE *)(a2 + 37) && a3 )
  {
    v6 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v8 = *(_DWORD *)(v6 + 4);
    if ( (v8 & 0x200) == 0 )
    {
      *(_BYTE *)(v6 + 93) = *(_BYTE *)(a2 + 37);
      v7 = *(_QWORD *)(a2 + 40);
      *(_QWORD *)(v6 + 96) = v7;
      *(_DWORD *)(v6 + 4) = v8 | 0x200;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    v9 = *(_QWORD *)(a2 + 96);
    NtfsAcquireExclusiveStorageReserveAllocation(v7, v9);
    *(_QWORD *)(a2 + 40) += a3;
    NtfsAdjustStorageReserveClustersUsed(v10, v9, *(unsigned __int8 *)(a2 + 37), a3);
    NtfsReleaseStorageReserveAllocation(v11, v9);
  }
}
