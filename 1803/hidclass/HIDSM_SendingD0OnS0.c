/*
 * XREFs of HIDSM_SendingD0OnS0 @ 0x1C0017AE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_SendingD0OnS0(__int64 a1)
{
  __int64 Context; // rbx

  Context = *(_QWORD *)(a1 + 960);
  WPP_RECORDER_SF_q(
    *(_QWORD *)(Context + 600),
    4,
    9,
    53,
    (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
    *(_QWORD *)Context);
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)Context,
    2u,
    (POWER_STATE)1,
    (PREQUEST_POWER_COMPLETE)HidpFdoPowerUpPoCompletion,
    (PVOID)Context,
    0LL);
  return 2013LL;
}
