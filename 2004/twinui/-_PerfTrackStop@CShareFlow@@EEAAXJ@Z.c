/*
 * XREFs of ?_PerfTrackStop@CShareFlow@@EEAAXJ@Z @ 0x180377230
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 */

void __fastcall CShareFlow::_PerfTrackStop(CShareFlow *this, unsigned int a2)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &PerfTrack_Share_ShowFlow_Stop, a2);
}
