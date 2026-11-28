/*
 * XREFs of USBPORT_Core_IoCompleteIrp @ 0x1C00137D0
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x1C0003014 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x1C0003208 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x1C0003754 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C00075B0 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_FdoPnP @ 0x1C0013A9C (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 *     USBPORT_Dispatch @ 0x1C0014E20 (USBPORT_Dispatch.c)
 *     USBPORT_ProcessURB @ 0x1C0015320 (USBPORT_ProcessURB.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0022120 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x1C00222D0 (USBPORT_PdoDeviceControlIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x1C0035E4C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00393CC (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003EAD4 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x1C003EC60 (USBPORT_FdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013490 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013710 (USBPORT_Core_GetIoRequestFromObject.c)
 */

void __fastcall USBPORT_Core_IoCompleteIrp(__int64 a1, _IRP *a2, __int64 *a3, int a4, unsigned __int64 a5)
{
  a2->IoStatus.Information = a5;
  a2->IoStatus.Status = a4;
  if ( a3 )
  {
    USBPORT_Core_GetIoRequestFromObject(a3[2], (__int64)a2);
    USBPORT_Core_DecIoRequestCount(a3[2], a3, 0);
  }
  IofCompleteRequest(a2, 0);
}
