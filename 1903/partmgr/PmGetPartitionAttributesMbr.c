/*
 * XREFs of PmGetPartitionAttributesMbr @ 0x1C000783C
 * Callers:
 *     PmSetSnapshotData @ 0x1C000EE4C (PmSetSnapshotData.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C001E5F4 (PartitionIoctlGetPartitionAttributes.c)
 * Callees:
 *     memset @ 0x1C000B480 (memset.c)
 *     PmSetDeviceParameterBinary @ 0x1C001B2B4 (PmSetDeviceParameterBinary.c)
 *     ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x1C0022F0C (-PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEA.c)
 */

__int64 __fastcall PmGetPartitionAttributesMbr(KSPIN_LOCK *a1, _QWORD *a2)
{
  KSPIN_LOCK *v2; // rbp
  unsigned int v4; // esi
  KIRQL v6; // al
  GUID *v7; // rbx
  int PartitionAttributesMbr; // eax
  KIRQL v9; // al
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(Size) = 0;
  v2 = a1 + 14;
  v4 = 0;
  *a2 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  v7 = (GUID *)a1[137];
  a1[137] = 0LL;
  P = v7;
  KeReleaseSpinLock(v2, v6);
  if ( !v7 )
  {
    PartitionAttributesMbr = PmReadPartitionAttributesMbr(
                               (struct _DEVICE_EXTENSION *)a1,
                               (struct _PARTITION_ATTRIBUTES_TABLE **)&P,
                               (unsigned int *)&Size);
    v7 = (GUID *)P;
    v4 = PartitionAttributesMbr;
    if ( PartitionAttributesMbr < 0 )
      goto LABEL_8;
    if ( *(_QWORD *)P != *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1
      || *((_QWORD *)P + 1) != *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4 )
    {
      memset(P, 0, (unsigned int)Size);
      *v7 = PARTITION_BASIC_DATA_GUID;
      *(_QWORD *)&v7[1].Data1 = 0LL;
    }
    PmSetDeviceParameterBinary(a1, L"AttributesTableCache", v7, 24LL);
  }
  *a2 = *(_QWORD *)&v7[1].Data1;
  v9 = KeAcquireSpinLockRaiseToDpc(v2);
  a1[137] = (KSPIN_LOCK)v7;
  v7 = 0LL;
  KeReleaseSpinLock(v2, v9);
LABEL_8:
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return v4;
}
