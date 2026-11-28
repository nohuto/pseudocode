/*
 * XREFs of ?_PerfTrackStart@CShareFlow@@EEAAXPEAUHWND__@@@Z @ 0x1803270C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 */

void __fastcall CShareFlow::_PerfTrackStart(CShareFlow *this, HWND a2)
{
  int v2; // ebx

  v2 = (int)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&PerfTrack_Share_ShowFlow_Start);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&PerfTrack_Share_TimeToApp_Start, v2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&PerfTrack_Share_InvokeToApplistShown_Start);
    }
  }
}
