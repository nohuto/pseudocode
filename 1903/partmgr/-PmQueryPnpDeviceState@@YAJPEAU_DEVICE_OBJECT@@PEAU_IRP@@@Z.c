/*
 * XREFs of ?PmQueryPnpDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000807C
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001B500 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmQueryPnpDeviceState(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)a1 + 8);
  if ( *(_BYTE *)(v2 + 588) || *(_DWORD *)(v2 + 576) || *(_DWORD *)(v2 + 580) || *(_DWORD *)(v2 + 584) )
  {
    *((_QWORD *)a2 + 7) |= 0x20uLL;
    *((_DWORD *)a2 + 12) = 0;
  }
  KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(v2 + 508) )
  {
    *((_QWORD *)a2 + 7) |= 2uLL;
    *((_DWORD *)a2 + 12) = 0;
  }
  KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
  ++*((_BYTE *)a2 + 67);
  *((_QWORD *)a2 + 23) += 72LL;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
}
