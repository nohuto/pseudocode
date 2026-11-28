/*
 * XREFs of PmSetPartitionInformationEx @ 0x1C001D720
 * Callers:
 *     PartitionIoctlSetPartitionInfo @ 0x1C001D534 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001D5D8 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0023898 (PartitionIoctlSetPartitionInfoEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C60 (PmGetDriveLayoutEx.c)
 *     PmSetPartition @ 0x1C0005A04 (PmSetPartition.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000694C (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmSetPartitionInformationEx(__int64 a1, struct _SET_PARTITION_INFORMATION_EX *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_BYTE *)(v2 + 596) && *(_BYTE *)(a1 + 141) )
    return 3221225506LL;
  result = PmSetPartition(*(_QWORD *)(v2 + 16), *(_DWORD *)(a1 + 104), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(v2);
    return PmGetDriveLayoutEx((KSPIN_LOCK *)v2, 0LL);
  }
  return result;
}
