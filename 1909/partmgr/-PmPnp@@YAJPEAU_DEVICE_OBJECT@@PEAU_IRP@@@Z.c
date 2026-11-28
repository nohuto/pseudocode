/*
 * XREFs of ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001B500
 * Callers:
 *     <none>
 * Callees:
 *     ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00058DC (-PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0007ED0 (-PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryPnpDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000807C (-PmQueryPnpDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00096AC (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000A010 (-PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000D9A4 (-PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001D134 (-PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001D190 (-PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PmPnp(struct _DEVICE_OBJECT *DeviceObject, struct _IRP *a2)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  NTSTATUS v6; // eax
  unsigned __int32 v7; // esi
  int v8; // eax
  _IRP *v9; // rdx
  int started; // eax
  unsigned int v11; // edi

  v2 = *((_QWORD *)DeviceObject + 8);
  v3 = *((_QWORD *)a2 + 23);
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    switch ( *(_BYTE *)(v3 + 1) )
    {
      case 0:
        started = PmStartDevice(DeviceObject, a2);
        goto LABEL_13;
      case 1:
        started = PmQueryRemoveDevice(DeviceObject, a2);
        goto LABEL_13;
      case 2:
        return (unsigned int)PmRemoveDevice(DeviceObject, a2);
      case 7:
        v8 = *(_DWORD *)(v3 + 8);
        v9 = a2;
        if ( !v8 )
        {
          started = PmQueryBusRelations(DeviceObject, a2);
          goto LABEL_13;
        }
        if ( v8 == 3 )
        {
          started = PmQueryRemovalRelations(DeviceObject, a2);
LABEL_13:
          v11 = started;
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
          return v11;
        }
        break;
      case 0x14:
        started = PmQueryPnpDeviceState(DeviceObject, a2);
        goto LABEL_13;
      case 0x16:
        started = PmDeviceUsageNotification(DeviceObject, a2);
        goto LABEL_13;
      default:
        v9 = a2;
        if ( *(_BYTE *)(v3 + 1) == 23 )
        {
          started = PmSurpriseRemoval(DeviceObject, a2);
          goto LABEL_13;
        }
        break;
    }
    ++*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) += 72LL;
    started = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), v9);
    goto LABEL_13;
  }
  *((_DWORD *)a2 + 12) = v6;
  IofCompleteRequest(a2, 0);
  return v7;
}
