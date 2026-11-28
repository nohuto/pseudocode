/*
 * XREFs of PmSetSnapshotData @ 0x1C000E64C
 * Callers:
 *     PmUpdateIds @ 0x1C0025B2C (PmUpdateIds.c)
 *     PmSetSnapshotInfo @ 0x1C00263A0 (PmSetSnapshotInfo.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C00030C4 (PmWakeupNotificationWorkItem.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000694C (PmInvalidatePartitionTableCache.c)
 *     PmWritePartitionTable @ 0x1C0006A64 (PmWritePartitionTable.c)
 *     PmGetPartitionAttributesMbr @ 0x1C0009E70 (PmGetPartitionAttributesMbr.c)
 *     PmInvalidateSnapshotDataCache @ 0x1C000E5DC (PmInvalidateSnapshotDataCache.c)
 *     PmSetPartitionAttributesMbr @ 0x1C000EFB0 (PmSetPartitionAttributesMbr.c)
 *     PmVerifySnapshotData @ 0x1C00227E8 (PmVerifySnapshotData.c)
 *     PmWriteSnapshotData @ 0x1C00265C8 (PmWriteSnapshotData.c)
 */

__int64 __fastcall PmSetSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct SC_DISK_LAYOUT *a2,
        __int64 a3,
        unsigned int a4)
{
  int PartitionAttributesMbr; // ebx
  ULONG v9; // r8d
  ULONG v10; // eax
  bool v11; // zf
  __int64 j; // rcx
  __int64 v13; // rax
  KIRQL v14; // r14
  struct _DEVICE_EXTENSION *i; // rdx
  _QWORD v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v17[0] = 0LL;
  if ( !(unsigned __int8)PmVerifySnapshotData((PUCHAR)a3) )
    return (unsigned int)-1073741811;
  v9 = *(_DWORD *)(a3 + 12);
  *(_DWORD *)(a3 + 16) = 0;
  v10 = RtlComputeCrc32(0, (PUCHAR)a3, v9);
  v11 = *(_DWORD *)(a3 + 20) == 2;
  *(_DWORD *)(a3 + 16) = v10;
  if ( !v11 )
    goto LABEL_20;
  if ( !*(_DWORD *)a2 )
  {
    PartitionAttributesMbr = PmGetPartitionAttributesMbr((KSPIN_LOCK *)a1, v17);
    if ( PartitionAttributesMbr < 0 )
      return (unsigned int)PartitionAttributesMbr;
    PartitionAttributesMbr = PmSetPartitionAttributesMbr(a1, v17[0] | 0xF000000000000000uLL);
    if ( PartitionAttributesMbr < 0 )
      return (unsigned int)PartitionAttributesMbr;
    goto LABEL_16;
  }
  if ( *(_DWORD *)a2 != 1 )
  {
LABEL_16:
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
    for ( i = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 111);
          i != (struct _DEVICE_EXTENSION *)((char *)a1 + 888);
          i = *(struct _DEVICE_EXTENSION **)i )
    {
      *((_DWORD *)i - 10) |= 0x10u;
    }
    PmWakeupNotificationWorkItem((__int64)a1);
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v14);
LABEL_20:
    PartitionAttributesMbr = PmWriteSnapshotData(a1, a2, a3, a4);
    if ( PartitionAttributesMbr >= 0 )
      PmInvalidateSnapshotDataCache((__int64)a1);
    return (unsigned int)PartitionAttributesMbr;
  }
  for ( j = 0LL; (unsigned int)j < *((_DWORD *)a2 + 1); j = (unsigned int)(j + 1) )
  {
    v13 = *((_QWORD *)a2 + 18 * j + 10) - *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
    if ( !v13 )
      v13 = *((_QWORD *)a2 + 18 * j + 11) - *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
    if ( !v13 )
      *((_QWORD *)a2 + 18 * j + 14) |= 0xF000000000000000uLL;
  }
  PartitionAttributesMbr = PmWritePartitionTable(*((_QWORD *)a1 + 2), a2);
  if ( PartitionAttributesMbr >= 0 )
  {
    PmInvalidatePartitionTableCache((__int64)a1);
    goto LABEL_16;
  }
  return (unsigned int)PartitionAttributesMbr;
}
