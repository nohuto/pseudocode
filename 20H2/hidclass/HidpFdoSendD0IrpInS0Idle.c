/*
 * XREFs of HidpFdoSendD0IrpInS0Idle @ 0x1C001EA3C
 * Callers:
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0020B10 (HIDSM_SendingD0ResumingFromS0Idle.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C770 (WPP_RECORDER_SF_q.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EF40 (HidpFdoUpdatePdosInStableState.c)
 */

void __fastcall HidpFdoSendD0IrpInS0Idle(PDEVICE_OBJECT *Context)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      (unsigned int)Context[84],
      4,
      9,
      52,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
      (char)*Context);
  PoRequestPowerIrp(
    *Context,
    2u,
    (POWER_STATE)1,
    (PREQUEST_POWER_COMPLETE)HidpFdoPowerUpForS0IdlePoCompletion,
    Context,
    0LL);
  HidpFdoUpdatePdosInStableState((__int64)Context, 0);
}
