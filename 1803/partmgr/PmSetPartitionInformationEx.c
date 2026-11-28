/*
 * XREFs of PmSetPartitionInformationEx @ 0x1C001C374
 * Callers:
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001C3B0 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001D3E4 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0022A5C (PartitionIoctlSetPartitionInfoEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0005AA8 (PmInvalidatePartitionTableCache.c)
 *     PmSetPartition @ 0x1C0005CE8 (PmSetPartition.c)
 */

__int64 __fastcall PmSetPartitionInformationEx(__int64 a1, struct _SET_PARTITION_INFORMATION_EX *a2)
{
  KSPIN_LOCK *v2; // rbx
  __int64 result; // rax

  v2 = *(KSPIN_LOCK **)(a1 + 32);
  result = PmSetPartition(v2[2], *(_DWORD *)(a1 + 104), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(v2);
    return PmGetDriveLayoutEx(v2, 0LL);
  }
  return result;
}
