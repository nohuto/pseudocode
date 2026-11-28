/*
 * XREFs of ?_PerfTrackStart@CShareFlow@@EEAAXPEAUHWND__@@@Z @ 0x1803D7440
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 */

void __fastcall CShareFlow::_PerfTrackStart(CShareFlow *this, HWND__ *hwndSource)
{
  unsigned int v2; // ebx

  v2 = (unsigned int)hwndSource;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &PerfTrack_Share_ShowFlow_Start);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &PerfTrack_Share_TimeToApp_Start, v2);
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &PerfTrack_Share_InvokeToApplistShown_Start);
    }
  }
}
