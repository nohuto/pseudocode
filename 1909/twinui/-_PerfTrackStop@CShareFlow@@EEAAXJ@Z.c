/*
 * XREFs of ?_PerfTrackStop@CShareFlow@@EEAAXJ@Z @ 0x1803A9E70
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 */

void __fastcall CShareFlow::_PerfTrackStop(CShareFlow *this, unsigned int a2)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&PerfTrack_Share_ShowFlow_Stop, a2);
}
