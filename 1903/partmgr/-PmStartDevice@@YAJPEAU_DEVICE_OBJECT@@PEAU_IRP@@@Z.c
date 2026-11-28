/*
 * XREFs of ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00096AC
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001B500 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     PmPowerCounterEnable @ 0x1C000A624 (PmPowerCounterEnable.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     PmInitializeAttributesTableCache @ 0x1C000AD04 (PmInitializeAttributesTableCache.c)
 *     PmInitializePartitionTableCache @ 0x1C000ADD4 (PmInitializePartitionTableCache.c)
 *     PmInitializeSnapshotDataCache @ 0x1C000AEBC (PmInitializeSnapshotDataCache.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     ?PmExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z @ 0x1C001E828 (-PmExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z.c)
 *     ?PmExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z @ 0x1C001E868 (-PmExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z.c)
 *     ?PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z @ 0x1C001EF3C (-PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z.c)
 *     ?PmGetHybridInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_SRB_IO_CONTROL_HYBRID@@@Z @ 0x1C001F1A4 (-PmGetHybridInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_SRB_IO_CONTROL_HYBRID@@@Z.c)
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C001F3A8 (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z @ 0x1C001F638 (-PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z.c)
 *     PmWmiCounterEnable @ 0x1C001F870 (PmWmiCounterEnable.c)
 *     PmWmiCounterDisable @ 0x1C001F9D0 (PmWmiCounterDisable.c)
 *     PmSetSystemCriticalFlag @ 0x1C001FA44 (PmSetSystemCriticalFlag.c)
 *     ?PmQueryStorageProperty@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_PROPERTY_ID@@KPEAPEAX@Z @ 0x1C0021E74 (-PmQueryStorageProperty@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_PROPERTY_ID@@KPEAPEAX@Z.c)
 *     PmSendDeviceControl @ 0x1C0021FF4 (PmSendDeviceControl.c)
 *     ?PmGetFirmwareInfo@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_BUS_TYPE@@PEAPEAU_STORAGE_HW_FIRMWARE_INFO@@@Z @ 0x1C00226E0 (-PmGetFirmwareInfo@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_BUS_TYPE@@PEAPEAU_STORAGE_HW_FIRMWARE_I.c)
 *     PmSetInitialDiskAttributes @ 0x1C0022A94 (PmSetInitialDiskAttributes.c)
 *     ?PmApplyServiceProtection@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0025D2C (-PmApplyServiceProtection@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmStartDevice(_QWORD *DeviceObject, struct _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r13
  int DevicePropertyData; // esi
  int v7; // eax
  _DEVICE_OBJECT *v8; // rcx
  struct _STORAGE_DEVICE_DESCRIPTOR **v9; // r12
  struct _STORAGE_HW_FIRMWARE_INFO *v10; // rcx
  KIRQL v11; // al
  _WORD *v12; // rbx
  ULONG Type; // [rsp+40h] [rbp-29h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-25h] BYREF
  __int64 v16; // [rsp+48h] [rbp-21h] BYREF
  int v17; // [rsp+50h] [rbp-19h]
  _DWORD v18[10]; // [rsp+58h] [rbp-11h] BYREF

  v2 = DeviceObject[8];
  RequiredSize = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  v16 = 0LL;
  v17 = 0;
  memset(v18, 0, sizeof(v18));
  Type = 0;
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
  DevicePropertyData = *((_DWORD *)a2 + 12);
  if ( DevicePropertyData >= 0 && (*(_DWORD *)(v2 + 496) & 1) == 0 )
  {
    *((_DWORD *)DeviceObject + 13) |= *(_DWORD *)(*(_QWORD *)(v2 + 16) + 52LL) & 0x40001;
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 52LL) & 1) != 0 )
      *(_DWORD *)(v2 + 496) |= 0x800u;
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(v2 + 24),
                           &DEVPKEY_Device_ClassGuid,
                           0,
                           0,
                           0x10u,
                           (PVOID)(v2 + 32),
                           &RequiredSize,
                           &Type);
    if ( DevicePropertyData >= 0 )
    {
      v7 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v2 + 16), 0x2D1084u, 0LL, 0, v18, 0x28u, 0);
      v8 = *(_DEVICE_OBJECT **)(v2 + 16);
      if ( v7 < 0 )
      {
        DevicePropertyData = PmSendDeviceControl(v8, 0x2D1080u, 0LL, 0, &v16, 0xCu, 0);
        if ( DevicePropertyData < 0 )
          goto LABEL_41;
        *(_DWORD *)(v2 + 168) = HIDWORD(v16);
      }
      else
      {
        *(_DWORD *)(v2 + 168) = v18[4];
        *(_DWORD *)(v2 + 172) = v18[2];
        *(_DWORD *)(v2 + 180) = 40;
        *(_DWORD *)(v2 + 176) = 40;
        *(_OWORD *)(v2 + 184) = *(_OWORD *)&v18[5];
        PmSendDeviceControl(v8, 0x2D280Cu, (PVOID)(v2 + 176), 0x28u, (PVOID)(v2 + 176), 0x28u, 0);
      }
      DevicePropertyData = PmGetRegistryId((struct _DEVICE_EXTENSION *)v2, (struct _GUID *)(v2 + 216));
      if ( DevicePropertyData >= 0 )
      {
        v9 = (struct _STORAGE_DEVICE_DESCRIPTOR **)(v2 + 232);
        DevicePropertyData = PmQueryStorageProperty(
                               (struct _DEVICE_EXTENSION *)v2,
                               StorageDeviceProperty,
                               0x28u,
                               (void **)(v2 + 232));
        if ( DevicePropertyData >= 0 )
        {
          DevicePropertyData = PmExtractDeviceStrings(
                                 *v9,
                                 (struct _UNICODE_STRING *)(v2 + 344),
                                 (struct _UNICODE_STRING *)(v2 + 360),
                                 (struct _UNICODE_STRING *)(v2 + 376),
                                 (struct _UNICODE_STRING *)(v2 + 392));
          if ( DevicePropertyData >= 0 )
          {
            PmGetFirmwareInfo(
              (struct _DEVICE_EXTENSION *)v2,
              (*v9)->BusType,
              (struct _STORAGE_HW_FIRMWARE_INFO **)(v2 + 240));
            v10 = *(struct _STORAGE_HW_FIRMWARE_INFO **)(v2 + 240);
            if ( !v10
              || (DevicePropertyData = PmExtractFirmwareRevision(v10, (struct _UNICODE_STRING *)(v2 + 376)),
                  DevicePropertyData >= 0) )
            {
              PmQueryStorageProperty(
                (struct _DEVICE_EXTENSION *)v2,
                StorageDeviceIdProperty,
                0x10u,
                (void **)(v2 + 248));
              if ( (*((_DWORD *)DeviceObject + 13) & 0x40001) == 0 )
                PmQueryStorageProperty(
                  (struct _DEVICE_EXTENSION *)v2,
                  StorageDeviceWriteCacheProperty,
                  0x1Cu,
                  (void **)(v2 + 256));
              PmQueryStorageProperty(
                (struct _DEVICE_EXTENSION *)v2,
                StorageAccessAlignmentProperty,
                0x1Cu,
                (void **)(v2 + 264));
              PmQueryStorageProperty(
                (struct _DEVICE_EXTENSION *)v2,
                StorageDeviceSeekPenaltyProperty,
                0xCu,
                (void **)(v2 + 272));
              PmQueryStorageProperty(
                (struct _DEVICE_EXTENSION *)v2,
                StorageDeviceTrimProperty,
                0xCu,
                (void **)(v2 + 280));
              PmQueryStorageProperty(
                (struct _DEVICE_EXTENSION *)v2,
                StorageDeviceLBProvisioningProperty,
                0x28u,
                (void **)(v2 + 288));
              PmQueryStorageProperty(
                (struct _DEVICE_EXTENSION *)v2,
                StorageDeviceResiliencyProperty,
                0x20u,
                (void **)(v2 + 296));
              PmQueryStorageProperty(
                (struct _DEVICE_EXTENSION *)v2,
                StorageDeviceZonedDeviceProperty,
                0x30u,
                (void **)(v2 + 304));
              PmGetHybridInfo((struct _DEVICE_EXTENSION *)v2, (struct _SRB_IO_CONTROL_HYBRID **)(v2 + 312));
              PmQueryStorageProperty((struct _DEVICE_EXTENSION *)v2, StorageAdapterProperty, 0x20u, (void **)(v2 + 320));
              PmQueryStorageProperty(
                (struct _DEVICE_EXTENSION *)v2,
                StorageAdapterSerialNumberProperty,
                0x108u,
                (void **)(v2 + 328));
              PmQueryStorageProperty(
                (struct _DEVICE_EXTENSION *)v2,
                StorageMiniportProperty,
                0x18u,
                (void **)(v2 + 336));
              if ( FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(v2 + 16), (PULONG)(v2 + 48), 0LL) < 0 )
                *(_DWORD *)(v2 + 48) = 0;
              DevicePropertyData = PmConstructDeviceLocation((struct _DEVICE_EXTENSION *)v2, a2);
              if ( DevicePropertyData >= 0 )
              {
                PmGetDevicePropertyString(
                  *(struct _DEVICE_OBJECT **)(v2 + 24),
                  &DEVPKEY_Device_Parent,
                  (struct _UNICODE_STRING *)(v2 + 448));
                DevicePropertyData = IoRegisterDeviceInterface(
                                       *(PDEVICE_OBJECT *)(v2 + 24),
                                       &GUID_DEVINTERFACE_DISK,
                                       0LL,
                                       (PUNICODE_STRING)(v2 + 464));
                if ( DevicePropertyData >= 0 )
                {
                  DevicePropertyData = IoRegisterDeviceInterface(
                                         *(PDEVICE_OBJECT *)(v2 + 24),
                                         &GUID_DEVINTERFACE_HIDDEN_DISK,
                                         0LL,
                                         (PUNICODE_STRING)(v2 + 480));
                  if ( DevicePropertyData >= 0 )
                  {
                    if ( (unsigned __int8)ExIsSoftBoot() )
                    {
                      PmInitializePartitionTableCache(v2);
                      PmInitializeAttributesTableCache(v2);
                      PmInitializeSnapshotDataCache(v2);
                    }
                    DevicePropertyData = IoWMIRegistrationControl((PDEVICE_OBJECT)DeviceObject, 0x110001u);
                    if ( DevicePropertyData >= 0 )
                    {
                      PmWmiCounterEnable(v2 + 704);
                      PmWmiCounterDisable(v2 + 704, 0LL);
                      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
                        PmPowerCounterEnable(v2);
                      if ( !*(_BYTE *)(v5 + 165)
                        || (DevicePropertyData = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL),
                            DevicePropertyData >= 0)
                        && ((*(_DWORD *)(v2 + 496) & 0x2000) == 0
                         || (DevicePropertyData = PmApplyServiceProtection((struct _DEVICE_EXTENSION *)v2),
                             DevicePropertyData >= 0)) )
                      {
                        if ( (int)IoCreateArcName(DeviceObject) >= 0 )
                          *(_DWORD *)(v2 + 496) |= 0x1000u;
                        DevicePropertyData = PmSetInitialDiskAttributes(v2);
                        if ( DevicePropertyData >= 0 )
                        {
                          KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
                          PmSetSystemCriticalFlag(v2);
                          if ( *(_BYTE *)(v2 + 588) && !*(_BYTE *)(v5 + 164) )
                          {
                            *((_DWORD *)DeviceObject + 13) &= 0xFFFBFFFE;
                            *(_DWORD *)(v2 + 496) &= ~0x800u;
                          }
                          v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
                          *(_DWORD *)(v2 + 496) |= 1u;
                          KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v11);
                          PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
                          if ( *(_BYTE *)(v2 + 588) && !*(_BYTE *)(v5 + 164) )
                          {
                            v12 = (_WORD *)(*((_QWORD *)a2 + 23) - 72LL);
                            memset(v12, 0, 0x48uLL);
                            *v12 = 5659;
                            *((_BYTE *)v12 + 8) = 1;
                            *((_DWORD *)v12 + 4) = 4;
                            *((_DWORD *)a2 + 12) = -1073741637;
                            *((_QWORD *)a2 + 7) = 0LL;
                            IoSynchronousCallDriver(*(_QWORD *)(v2 + 16), a2);
                          }
                          KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_41:
  *((_DWORD *)a2 + 12) = DevicePropertyData;
  IofCompleteRequest(a2, 0);
  return (unsigned int)DevicePropertyData;
}
