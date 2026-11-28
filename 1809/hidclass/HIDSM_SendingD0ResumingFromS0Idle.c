/*
 * XREFs of HIDSM_SendingD0ResumingFromS0Idle @ 0x1C000ABD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C0009290 (HidpFdoUpdatePdosInStableState.c)
 */

__int64 __fastcall HIDSM_SendingD0ResumingFromS0Idle(__int64 a1)
{
  __int64 Context; // rbx

  Context = *(_QWORD *)(a1 + 960);
  WPP_RECORDER_SF_q(
    *(_QWORD *)(Context + 600),
    4,
    9,
    52,
    (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
    *(_QWORD *)Context);
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)Context,
    2u,
    (POWER_STATE)1,
    (PREQUEST_POWER_COMPLETE)HidpFdoPowerUpForS0IdlePoCompletion,
    (PVOID)Context,
    0LL);
  HidpFdoUpdatePdosInStableState(Context, 0);
  return 1000LL;
}
