/*
 * XREFs of USBPORT_Core_IoCompleteIrp @ 0x1C000B500
 * Callers:
 *     USBPORT_PdoDevicePowerIrp @ 0x1C0002420 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x1C0003120 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C0005E70 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_PdoPowerIrp @ 0x1C0007D08 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0008AF0 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_PdoPnP @ 0x1C000B5A0 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 *     USBPORT_Dispatch @ 0x1C000CEB0 (USBPORT_Dispatch.c)
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x1C00274EC (USBPORT_PdoDeviceControlIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x1C003406C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00374FC (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003C8A8 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x1C003CA20 (USBPORT_FdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000C720 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 */

void __fastcall USBPORT_Core_IoCompleteIrp(__int64 a1, _IRP *a2, __int64 a3, int a4, unsigned __int64 a5)
{
  a2->IoStatus.Information = a5;
  a2->IoStatus.Status = a4;
  if ( a3 )
  {
    USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(a3 + 16), a2);
    USBPORT_Core_DecIoRequestCount(*(_QWORD *)(a3 + 16), a3, 0LL);
  }
  IofCompleteRequest(a2, 0);
}
