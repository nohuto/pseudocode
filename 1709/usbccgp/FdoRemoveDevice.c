/*
 * XREFs of FdoRemoveDevice @ 0x1C0027AD4
 * Callers:
 *     DispatchFdoPnp @ 0x1C001F6C0 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0005400 (WPP_RECORDER_SF_qq.c)
 *     PrepareParentFDOForRemove @ 0x1C000F2C4 (PrepareParentFDOForRemove.c)
 *     FreeParentFDOResources @ 0x1C002693C (FreeParentFDOResources.c)
 */

__int64 __fastcall FdoRemoveDevice(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx

  v2 = a2;
  WPP_RECORDER_SF_qq(
    *(_QWORD *)(a1 + 1368),
    4u,
    2u,
    0x27u,
    (__int64)&WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids,
    *(_QWORD *)(a1 + 32),
    a2);
  PrepareParentFDOForRemove(a1, v2);
  v2->IoStatus.Status = 0;
  ++v2->CurrentLocation;
  ++v2->Tail.Overlay.CurrentStackLocation;
  LODWORD(v2) = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v2);
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 + 40));
  FreeParentFDOResources(a1);
  return (unsigned int)v2;
}
