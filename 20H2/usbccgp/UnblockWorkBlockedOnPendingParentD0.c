/*
 * XREFs of UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003DF0
 * Callers:
 *     CallbackFdoDeviceSetD0 @ 0x1C0003C90 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0004230 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00055A0 (DispatchPdoSetPower.c)
 * Callees:
 *     UnblockAllPendedPdoD0Irps @ 0x1C0004EB0 (UnblockAllPendedPdoD0Irps.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0005FF0 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C0006110 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00063B0 (WPP_RECORDER_SF_qLL.c)
 *     IdleFinishCompletionWorker @ 0x1C0007A60 (IdleFinishCompletionWorker.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x1C001151C (NotifyPdosOfSurprisePowerOn.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014934 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015410 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     StartIdleTimer @ 0x1C0023180 (StartIdleTimer.c)
 */

void __fastcall UnblockWorkBlockedOnPendingParentD0(char *Context)
{
  char v1; // di
  char v2; // r15
  char v3; // bp
  unsigned __int8 CurrentIrql; // si
  __int64 v6; // r14
  KIRQL v7; // al
  KIRQL v8; // r13
  int v9; // ecx
  int v10; // edx
  int v11; // r8d
  int v12; // ecx

  v1 = 0;
  v2 = 0;
  v3 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v6 = 0LL;
  UnblockAllPendedPdoD0Irps();
  if ( *((_DWORD *)Context + 144) == 2 )
    NotifyPdosOfSurprisePowerOn(Context, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  *((_DWORD *)Context + 84) = 0;
  v8 = v7;
  KeSetEvent((PRKEVENT)Context + 13, 0, 0);
  v9 = *((_DWORD *)Context + 307);
  if ( (v9 & 4) != 0 )
  {
    v9 &= ~4u;
    *((_DWORD *)Context + 307) = v9;
    if ( CurrentIrql )
    {
      v9 |= 1u;
      *((_DWORD *)Context + 307) = v9;
    }
    else
    {
      v1 = 1;
    }
  }
  if ( (v9 & 8) != 0 )
  {
    v9 &= ~8u;
    v2 = 1;
    *((_DWORD *)Context + 307) = v9;
  }
  if ( (v9 & 0x10) != 0 )
  {
    *((_DWORD *)Context + 307) = v9 & 0xFFFFFFEF;
    if ( KeReadStateEvent((PRKEVENT)(Context + 416)) )
    {
      v6 = *((_QWORD *)Context + 154);
      v3 = 1;
      *((_QWORD *)Context + 154) = 0LL;
    }
    else
    {
      *((_DWORD *)Context + 307) |= 0x20u;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v8);
  if ( v1 && Context[1376] != 1 )
  {
    AcquireMutex(Context + 904);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*((_QWORD *)Context + 171), v10, v11, 56);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 224, 0xFFFFFFFF) == 1 )
    {
      v12 = *((_DWORD *)Context + 214);
      if ( (unsigned int)(v12 - 2) <= 1 )
      {
        *((_DWORD *)Context + 214) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v10) = 4;
          WPP_RECORDER_SF_qLL(
            *((_QWORD *)Context + 171),
            v10,
            7,
            57,
            (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
            *((_QWORD *)Context + 4),
            v12,
            1);
        }
        StartIdleTimer(Context, 0LL);
      }
    }
    KeReleaseMutex((PRKMUTEX)(Context + 904), 0);
  }
  if ( v2 )
  {
    if ( !Context[1362] || *((_DWORD *)Context + 144) == 2 )
      CompleteAllPdoWaitWakeIrps(Context);
    else
      FinishWaitWakeCompletionForFunctionSuspend(Context);
  }
  if ( v3 )
    IdleFinishCompletionWorker(Context, v6);
}
