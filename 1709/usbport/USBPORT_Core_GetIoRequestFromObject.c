/*
 * XREFs of USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0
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
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000B500 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_PdoPnP @ 0x1C000B5A0 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00102BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0010690 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00316F0 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_IoctlGetHubName @ 0x1C003406C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00374FC (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1C0037A1C (USBPORT_ProcessHcWakeIrp.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall USBPORT_Core_GetIoRequestFromObject(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  KIRQL v4; // al
  __int64 *v5; // rbx
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v5 = *(__int64 **)(v2 + 528);
  if ( v5 == (__int64 *)(v2 + 528) )
  {
LABEL_8:
    v5 = 0LL;
    if ( *(_DWORD *)(v2 + 544) )
      v5 = (__int64 *)(v2 + 552);
  }
  else
  {
    while ( 1 )
    {
      v6 = v5[4];
      if ( v6 == a2 )
      {
        if ( v6 )
          break;
      }
      v5 = (__int64 *)*v5;
      if ( v5 == (__int64 *)(v2 + 528) )
        goto LABEL_8;
    }
    v5[4] = 0LL;
    *((_BYTE *)v5 + 49) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v4);
  return v5;
}
