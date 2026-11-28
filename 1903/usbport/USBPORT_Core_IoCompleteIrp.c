/*
 * XREFs of USBPORT_Core_IoCompleteIrp @ 0x1C0013F3C
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x1C0002FE4 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x1C00031D8 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x1C0003720 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C0007540 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_FdoPnP @ 0x1C00141FC (USBPORT_FdoPnP.c)
 *     USBPORT_PdoPnP @ 0x1C00148D0 (USBPORT_PdoPnP.c)
 *     USBPORT_Dispatch @ 0x1C0015560 (USBPORT_Dispatch.c)
 *     USBPORT_ProcessURB @ 0x1C0015A70 (USBPORT_ProcessURB.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0022710 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x1C00228BC (USBPORT_PdoDeviceControlIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x1C00369CC (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C0039F2C (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003F624 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x1C003F7B0 (USBPORT_FdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013C00 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013E80 (USBPORT_Core_GetIoRequestFromObject.c)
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
