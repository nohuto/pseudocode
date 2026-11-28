/*
 * XREFs of ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C0022244
 * Callers:
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003600 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00053CC (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 * Callees:
 *     PmDeletePartition @ 0x1C0005794 (PmDeletePartition.c)
 *     ?PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0009D00 (-PmSetPartitionFlags@@YAXPEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmBuildUniqueId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C0009D90 (-PmBuildUniqueId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmIsConversionInProgress@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C00220E0 (-PmIsConversionInProgress@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmBuildStableGuid@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C00224E4 (-PmBuildStableGuid@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmBuildInstanceId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C0022524 (-PmBuildInstanceId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmCreatePartition(
        PDEVICE_OBJECT *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        int a3,
        struct _PARTITION_INFORMATION_EX *a4,
        struct _PARTITION_EXTENSION **a5)
{
  __int64 v9; // rbx
  unsigned int v10; // r15d
  NTSTATUS v11; // edi
  __int64 v12; // rbx
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  PDEVICE_OBJECT v14; // rax
  __int64 v15; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-38h] BYREF

  DeviceObject = 0LL;
  v9 = *((_QWORD *)PmControlObject + 8);
  *a5 = 0LL;
  v10 = ExSizeOfRundownProtectionCacheAware();
  v11 = IoCreateDevice(*(PDRIVER_OBJECT *)(v9 + 8), v10 + 456, 0LL, 0x2Du, 0x100u, 0, &DeviceObject);
  if ( v11 >= 0 )
  {
    v12 = *((_QWORD *)DeviceObject + 8);
    *(_QWORD *)v12 = &PartitionDispatch;
    *(_QWORD *)(v12 + 8) = DeviceObject;
    AttachedDeviceReference = IoGetAttachedDeviceReference(a1[1]);
    *(_QWORD *)(v12 + 24) = a1;
    *(_QWORD *)(v12 + 16) = AttachedDeviceReference;
    *(_DWORD *)(v12 + 160) = a3;
    *(_QWORD *)(v12 + 400) = v12 + 456;
    *(_OWORD *)(v12 + 168) = *(_OWORD *)&a4->PartitionStyle;
    *(_OWORD *)(v12 + 184) = *(_OWORD *)&a4->PartitionLength.LowPart;
    *(_OWORD *)(v12 + 200) = *(_OWORD *)&a4->Mbr.PartitionType;
    *(GUID *)(v12 + 216) = a4->Gpt.PartitionId;
    *(_OWORD *)(v12 + 232) = *(_OWORD *)&a4->Gpt.Attributes;
    *(_OWORD *)(v12 + 248) = *(_OWORD *)&a4->Gpt.Name[4];
    *(_OWORD *)(v12 + 264) = *(_OWORD *)&a4->Gpt.Name[12];
    *(_OWORD *)(v12 + 280) = *(_OWORD *)&a4->Gpt.Name[20];
    *(_OWORD *)(v12 + 296) = *(_OWORD *)&a4->Gpt.Name[28];
    *(_QWORD *)(v12 + 320) = v12 + 312;
    *(_QWORD *)(v12 + 312) = v12 + 312;
    *(_QWORD *)(v12 + 336) = v12 + 328;
    *(_QWORD *)(v12 + 328) = v12 + 328;
    KeInitializeMutex((PRKMUTEX)(v12 + 344), 0);
    ExInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 400), v10);
    KeInitializeEvent((PRKEVENT)(v12 + 408), NotificationEvent, 0);
    *(_QWORD *)(v12 + 440) = v12 + 432;
    *(_QWORD *)(v12 + 432) = v12 + 432;
    KeInitializeSpinLock((PKSPIN_LOCK)(v12 + 448));
    if ( (*((_DWORD *)a1[1] + 13) & 1) != 0 && a4->PartitionStyle != PARTITION_STYLE_GPT && a4->PartitionNumber == 1 )
      *(_DWORD *)(v12 + 40) |= 0x200u;
    v11 = PmBuildInstanceId((struct _DEVICE_EXTENSION *)a1, (struct _PARTITION_EXTENSION *)v12);
    if ( v11 >= 0 )
    {
      v11 = PmBuildStableGuid((struct _DEVICE_EXTENSION *)a1, (struct _PARTITION_EXTENSION *)v12);
      if ( v11 >= 0 )
      {
        v11 = PmBuildUniqueId((struct _DEVICE_EXTENSION *)a1, (struct _PARTITION_EXTENSION *)v12);
        if ( v11 >= 0 )
        {
          PmIsConversionInProgress(a1, (struct _PARTITION_EXTENSION *)v12);
          PmSetPartitionFlags((struct _PARTITION_EXTENSION *)v12, a2);
          v14 = a1[1];
          *a5 = (struct _PARTITION_EXTENSION *)v12;
          *((_DWORD *)DeviceObject + 18) = *((_DWORD *)v14 + 18);
          *((_BYTE *)DeviceObject + 76) = *(_BYTE *)(*(_QWORD *)(v12 + 16) + 76LL) + 1;
          *((_DWORD *)DeviceObject + 38) = *(_DWORD *)(*(_QWORD *)(v12 + 16) + 152LL);
          v15 = *(_QWORD *)(v12 + 16);
          v12 = 0LL;
          *((_WORD *)DeviceObject + 152) = *(_WORD *)(v15 + 304);
        }
      }
    }
    if ( v12 )
      PmDeletePartition(v12);
  }
  return (unsigned int)v11;
}
