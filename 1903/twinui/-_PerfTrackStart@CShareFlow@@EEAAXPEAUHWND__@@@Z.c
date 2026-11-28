/*
 * XREFs of ?_PerfTrackStart@CShareFlow@@EEAAXPEAUHWND__@@@Z @ 0x1803AAE20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 */

void __fastcall CShareFlow::_PerfTrackStart(CShareFlow *this, HWND__ *hwndSource, const _GUID *a3)
{
  unsigned int v3; // ebx
  const _GUID *v4; // r8

  v3 = (unsigned int)hwndSource;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
  {
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &PerfTrack_Share_ShowFlow_Start, a3);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    {
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &PerfTrack_Share_TimeToApp_Start, (const _GUID *)v3);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &PerfTrack_Share_InvokeToApplistShown_Start, v4);
    }
  }
}
