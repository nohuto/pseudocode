/*
 * XREFs of ?_PerfTrackStop@CShareFlow@@EEAAXJ@Z @ 0x1803AAE90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 */

void __fastcall CShareFlow::_PerfTrackStop(CShareFlow *this, unsigned int hr)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &PerfTrack_Share_ShowFlow_Stop, (const _GUID *)hr);
}
