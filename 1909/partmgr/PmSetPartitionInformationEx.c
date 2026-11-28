/*
 * XREFs of PmSetPartitionInformationEx @ 0x1C001E318
 * Callers:
 *     PartitionIoctlSetPartitionInfo @ 0x1C001D6EC (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001E364 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C002447C (PartitionIoctlSetPartitionInfoEx.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00060B8 (PmInvalidatePartitionTableCache.c)
 *     PmSetPartition @ 0x1C001E220 (PmSetPartition.c)
 */

__int64 __fastcall PmSetPartitionInformationEx(__int64 a1, struct _SET_PARTITION_INFORMATION_EX *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(v2 + 588) && *(_BYTE *)(a1 + 197) )
    return 3221225506LL;
  result = PmSetPartition(*(_QWORD *)(v2 + 8), *(_DWORD *)(a1 + 160), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache((_QWORD *)v2);
    return PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
  }
  return result;
}
