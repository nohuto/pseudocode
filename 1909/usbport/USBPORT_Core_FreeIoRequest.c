/*
 * XREFs of USBPORT_Core_FreeIoRequest @ 0x1C0014F9C
 * Callers:
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1C00019EC (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001B70 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0001DA0 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C00023D4 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_PoRequestCompletionDx @ 0x1C0002610 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_FdoPowerIrp @ 0x1C0002B18 (USBPORT_FdoPowerIrp.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C0003464 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C00072CC (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C0007540 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_FdoDevicePowerIrpCompletion @ 0x1C0007B70 (USBPORT_FdoDevicePowerIrpCompletion.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000C5BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C730 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_FdoPnP @ 0x1C00141FC (USBPORT_FdoPnP.c)
 *     USBPORT_InvalidateController @ 0x1C0014790 (USBPORT_InvalidateController.c)
 *     USBPORT_SimulateInterrupt @ 0x1C00147F4 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_PdoPnP @ 0x1C00148D0 (USBPORT_PdoPnP.c)
 *     USBPORT_PassIrp @ 0x1C00152A8 (USBPORT_PassIrp.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0022710 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C0034470 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_IoctlGetHubName @ 0x1C00369CC (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C0039F2C (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1C003A488 (USBPORT_ProcessHcWakeIrp.c)
 * Callees:
 *     memset @ 0x1C0022E80 (memset.c)
 */

void __fastcall USBPORT_Core_FreeIoRequest(_QWORD *a1)
{
  __int64 v2; // rdi
  KSPIN_LOCK *v3; // rbp
  _QWORD *v4; // rsi
  KIRQL v5; // r14
  _QWORD *v6; // rcx
  void **v7; // rdx
  int v8; // ecx
  _QWORD *v9; // rcx
  struct _KEVENT *v10; // rdi

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1[2] + 64LL);
    v3 = (KSPIN_LOCK *)(v2 + 512);
    v4 = (_QWORD *)(v2 + 552);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
    if ( a1 == (_QWORD *)(v2 + 552) )
    {
      --*(_DWORD *)(v2 + 544);
    }
    else
    {
      v6 = (_QWORD *)*a1;
      if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v7 = (void **)a1[1], *v7 != a1) )
        __fastfail(3u);
      *v7 = v6;
      v6[1] = v7;
      *a1 = 0LL;
      a1[1] = 0LL;
    }
    v8 = *(_DWORD *)(v2 + 520) - 1;
    *(_DWORD *)(v2 + 520) = v8;
    if ( *((_DWORD *)a1 + 7) == 1836348225 && --*(_DWORD *)(v2 + 524) == -1 )
    {
      KeSetEvent((PRKEVENT)(v2 + 776), 1, 0);
      v8 = *(_DWORD *)(v2 + 520);
    }
    if ( !v8 )
      KeSetEvent((PRKEVENT)(v2 + 664), 1, 0);
    v9 = (_QWORD *)(v2 + 528);
    v10 = (struct _KEVENT *)(v2 + 744);
    if ( (_QWORD *)*v9 != v9 )
      v10 = 0LL;
    if ( *((_BYTE *)a1 + 48) )
    {
      ExFreePoolWithTag(a1, 0);
    }
    else if ( a1 != v4 )
    {
      memset(a1, 0, 0x38uLL);
    }
    KeReleaseSpinLock(v3, v5);
    if ( v10 )
      KeSetEvent(v10, 1, 0);
  }
}
