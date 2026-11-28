/*
 * XREFs of CheckParentWaitWake @ 0x1C0011E90
 * Callers:
 *     DispatchPdoSetPower @ 0x1C0004220 (DispatchPdoSetPower.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011FA4 (CompleteAllPdoWaitWakeIrps.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0012268 (CompletePdoWaitWakeIrp.c)
 *     DispatchPdoWaitWake @ 0x1C00127B0 (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012990 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     WaitWakeCancelComplete @ 0x1C00138D0 (WaitWakeCancelComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0006EC0 (WPP_RECORDER_SF_dd.c)
 *     CancelParentWaitWakeArg @ 0x1C0011CDC (CancelParentWaitWakeArg.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011FA4 (CompleteAllPdoWaitWakeIrps.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001309C (SubmitParentWaitWakeIrp.c)
 */

void __fastcall CheckParentWaitWake(__int64 Context)
{
  KIRQL v2; // al
  KIRQL v3; // bp
  unsigned __int8 v4; // dl
  int v5; // edi
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  WPP_RECORDER_SF_(*(_QWORD *)(Context + 1368), 4, 3, 33, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 400));
  v3 = v2;
  v4 = *(_BYTE *)(Context + 440);
  if ( !*(_DWORD *)(Context + 408) )
  {
    if ( v4 )
    {
      v5 = _InterlockedExchange((volatile __int32 *)(Context + 392), 1);
      KeReleaseSpinLock((PKSPIN_LOCK)(Context + 400), v2);
      CancelParentWaitWakeArg(Context, v5);
      return;
    }
    goto LABEL_7;
  }
  if ( v4 )
  {
LABEL_7:
    v7 = *(_DWORD *)(Context + 408);
    v6 = v4;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(Context + 1368),
      4u,
      3u,
      0x22u,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      v6,
      v7);
    KeReleaseSpinLock((PKSPIN_LOCK)(Context + 400), v3);
    return;
  }
  *(_BYTE *)(Context + 440) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 400), v2);
  if ( (int)SubmitParentWaitWakeIrp((PVOID)Context) < 0 )
    CompleteAllPdoWaitWakeIrps((PVOID)Context);
}
