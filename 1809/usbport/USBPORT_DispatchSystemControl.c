/*
 * XREFs of USBPORT_DispatchSystemControl @ 0x1C0022660
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0015720 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C0013FF8 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C00142B0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C001436C (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_PassIrp @ 0x1C0015468 (USBPORT_PassIrp.c)
 */

__int64 __fastcall USBPORT_DispatchSystemControl(_DEVICE_OBJECT *a1, PIRP Irp, __int64 a3)
{
  __int64 v6; // rcx
  unsigned __int32 v7; // esi
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v7 = WmiSystemControl((PWMILIB_CONTEXT)((char *)a1->DeviceExtension + 5384), a1, Irp, (PSYSCTL_IRP_DISPOSITION)&v9);
  if ( v9 )
  {
    if ( v9 == 1 )
      USBPORT_Core_IoCompleteIrp(v6, Irp, a3, Irp->IoStatus.Status, Irp->IoStatus.Information);
    else
      return (unsigned __int32)USBPORT_PassIrp((__int64)a1, 0LL, 0LL, 1, 1, 1, Irp, a3);
  }
  else
  {
    USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(a3 + 16), (__int64)Irp);
    USBPORT_Core_FreeIoRequest(a3);
  }
  return v7;
}
