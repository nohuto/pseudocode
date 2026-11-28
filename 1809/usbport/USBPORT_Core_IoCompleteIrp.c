/*
 * XREFs of USBPORT_Core_IoCompleteIrp @ 0x1C001436C
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x1C0002EFC (USBPORT_PdoPowerIrp.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x1C00030F0 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x1C0003638 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C00073F0 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_FdoPnP @ 0x1C00145AC (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C0014C60 (USBPORT_PdoPnP.c)
 *     USBPORT_Dispatch @ 0x1C0015720 (USBPORT_Dispatch.c)
 *     USBPORT_ProcessURB @ 0x1C0015C30 (USBPORT_ProcessURB.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0022660 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x1C002280C (USBPORT_PdoDeviceControlIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x1C0036A8C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C0039FCC (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003F684 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x1C003F810 (USBPORT_FdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0014020 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C00142B0 (USBPORT_Core_GetIoRequestFromObject.c)
 */

void __fastcall USBPORT_Core_IoCompleteIrp(__int64 a1, _IRP *a2, __int64 a3, int a4, unsigned __int64 a5)
{
  a2->IoStatus.Information = a5;
  a2->IoStatus.Status = a4;
  if ( a3 )
  {
    USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(a3 + 16), (__int64)a2);
    USBPORT_Core_DecIoRequestCount(*(_QWORD *)(a3 + 16), (_BYTE *)a3, 0);
  }
  IofCompleteRequest(a2, 0);
}
