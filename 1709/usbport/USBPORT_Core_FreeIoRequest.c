/*
 * XREFs of USBPORT_Core_FreeIoRequest @ 0x1C000B4DC
 * Callers:
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1C0001A0C (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001B80 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0001D80 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C00025C8 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_PoRequestCompletionDx @ 0x1C00027E0 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_FdoPowerIrp @ 0x1C0002C90 (USBPORT_FdoPowerIrp.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C0003370 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C0005E70 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_FdoDevicePowerIrpCompletion @ 0x1C0006160 (USBPORT_FdoDevicePowerIrpCompletion.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000808C (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_InvalidateController @ 0x1C0008570 (USBPORT_InvalidateController.c)
 *     USBPORT_SimulateInterrupt @ 0x1C00085E0 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0008AF0 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_PassIrp @ 0x1C000B378 (USBPORT_PassIrp.c)
 *     USBPORT_PdoPnP @ 0x1C000B5A0 (USBPORT_PdoPnP.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00102BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0010690 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00316F0 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_IoctlGetHubName @ 0x1C003406C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00374FC (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1C0037A1C (USBPORT_ProcessHcWakeIrp.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000C720 (USBPORT_Core_DecIoRequestCount.c)
 */

__int64 __fastcall USBPORT_Core_FreeIoRequest(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return USBPORT_Core_DecIoRequestCount(*(_QWORD *)(a1 + 16), a1, 0LL);
  return result;
}
