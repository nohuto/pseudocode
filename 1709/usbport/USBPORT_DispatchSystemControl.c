/*
 * XREFs of USBPORT_DispatchSystemControl @ 0x1C0008AF0
 * Callers:
 *     USBPORT_Dispatch @ 0x1C000CEB0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_PassIrp @ 0x1C000B378 (USBPORT_PassIrp.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000B4DC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000B500 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 */

__int64 __fastcall USBPORT_DispatchSystemControl(_DEVICE_OBJECT *a1, PIRP Irp, __int64 a3)
{
  int v3; // ebp
  __int64 v6; // rcx
  unsigned __int32 v7; // esi
  int v8; // r9d
  int v10; // [rsp+50h] [rbp+8h] BYREF

  v3 = (int)a1;
  v7 = WmiSystemControl((PWMILIB_CONTEXT)((char *)a1->DeviceExtension + 5384), a1, Irp, (PSYSCTL_IRP_DISPOSITION)&v10);
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      USBPORT_Core_IoCompleteIrp(v6, Irp, a3, (unsigned int)Irp->IoStatus.Status, Irp->IoStatus.Information);
    }
    else
    {
      LOBYTE(v8) = 1;
      return (unsigned int)USBPORT_PassIrp(v3, 0, 0, v8, 1, 1, Irp, a3);
    }
  }
  else
  {
    USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(a3 + 16), Irp);
    USBPORT_Core_FreeIoRequest(a3);
  }
  return v7;
}
