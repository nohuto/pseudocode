/*
 * XREFs of HIDSM_AddEvent @ 0x1C0016C10
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoPowerCompletion @ 0x1C0012F90 (HidpFdoPowerCompletion.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C0013260 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0013290 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C0013360 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoResumeIdleForIo @ 0x1C00133A0 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0013464 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C0013628 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0013D60 (HidpFdoWaitWakeComplete.c)
 *     HidpIdleNotificationCallback @ 0x1C0013F20 (HidpIdleNotificationCallback.c)
 *     HidpPdoIdleOutComplete @ 0x1C0014110 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0014640 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0015810 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C00158B0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C0015AA4 (HidpFdoSendIdleIrp.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0015EB0 (HidpIdleNotificationRequestComplete.c)
 *     HIDSM_AddHidsmEvent @ 0x1C0016D24 (HIDSM_AddHidsmEvent.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HIDSM_RunStateMachine @ 0x1C0017420 (HIDSM_RunStateMachine.c)
 */

void __fastcall HIDSM_AddEvent(KSPIN_LOCK *Context, int a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // cl
  KSPIN_LOCK v6; // rbx
  NTSTATUS v7; // eax
  int v8; // edx
  KIRQL v9; // [rsp+58h] [rbp+10h]

  v2 = Context + 105;
  v5 = KeAcquireSpinLockRaiseToDpc(Context + 105);
  v9 = v5;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 833) + 192) = a2;
  *((_BYTE *)Context + 833) = (*((_BYTE *)Context + 833) + 1) & 0xF;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 949) + 221) = a2;
  *((_BYTE *)Context + 949) = (*((_BYTE *)Context + 949) + 1) & 0xF;
  if ( !*((_BYTE *)Context + 848) )
  {
    v6 = Context[120];
    *((_BYTE *)Context + 848) = 1;
    v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 568), "State Machine Tag", File, 1u, 0x20u);
    if ( v7 < 0 )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v6 + 600),
        v8,
        9,
        11,
        (__int64)&WPP_f65e3909fe823b6820a5da694e004b05_Traceguids,
        *(_QWORD *)v6,
        v7);
    }
    HIDSM_RunStateMachine(Context);
    v5 = v9;
  }
  KeReleaseSpinLock(v2, v5);
}
