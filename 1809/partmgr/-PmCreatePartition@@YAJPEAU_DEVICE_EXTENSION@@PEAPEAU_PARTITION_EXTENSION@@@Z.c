/*
 * XREFs of ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C001E44C
 * Callers:
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003640 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00056E0 (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmCreatePartition(PDEVICE_OBJECT *a1, struct _PARTITION_EXTENSION **a2)
{
  PDEVICE_OBJECT v2; // rax
  __int64 v5; // rbx
  unsigned int v6; // ebp
  NTSTATUS v7; // edi
  __int64 v8; // rbx
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  PDEVICE_OBJECT v10; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp+10h] BYREF

  v2 = PmControlObject;
  DeviceObject = 0LL;
  *a2 = 0LL;
  v5 = *((_QWORD *)v2 + 8);
  v6 = ExSizeOfRundownProtectionCacheAware();
  v7 = IoCreateDevice(*(PDRIVER_OBJECT *)(v5 + 16), v6 + 400, 0LL, 0x2Du, 0x100u, 0, &DeviceObject);
  if ( v7 >= 0 )
  {
    v8 = *((_QWORD *)DeviceObject + 8);
    *(_DWORD *)v8 = 3;
    *(_QWORD *)(v8 + 8) = &PmLegacyDispatch;
    *(_QWORD *)(v8 + 16) = DeviceObject;
    AttachedDeviceReference = IoGetAttachedDeviceReference(a1[2]);
    *(_QWORD *)(v8 + 32) = a1;
    *(_QWORD *)(v8 + 24) = AttachedDeviceReference;
    *(_QWORD *)(v8 + 344) = v8 + 400;
    *(_QWORD *)(v8 + 264) = v8 + 256;
    *(_QWORD *)(v8 + 256) = v8 + 256;
    *(_QWORD *)(v8 + 280) = v8 + 272;
    *(_QWORD *)(v8 + 272) = v8 + 272;
    KeInitializeMutex((PRKMUTEX)(v8 + 288), 0);
    ExInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 344), v6);
    KeInitializeEvent((PRKEVENT)(v8 + 352), NotificationEvent, 0);
    *(_QWORD *)(v8 + 384) = v8 + 376;
    *(_QWORD *)(v8 + 376) = v8 + 376;
    KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 392));
    v10 = a1[2];
    *a2 = (struct _PARTITION_EXTENSION *)v8;
    *((_DWORD *)DeviceObject + 18) = *((_DWORD *)v10 + 18);
    *((_BYTE *)DeviceObject + 76) = *(_BYTE *)(*(_QWORD *)(v8 + 24) + 76LL) + 1;
    *((_DWORD *)DeviceObject + 38) = *(_DWORD *)(*(_QWORD *)(v8 + 24) + 152LL);
    *((_WORD *)DeviceObject + 152) = *(_WORD *)(*(_QWORD *)(v8 + 24) + 304LL);
  }
  return (unsigned int)v7;
}
