/*
 * XREFs of ?_PerfTrackStart@CShareFlow@@EEAAXPEAUHWND__@@@Z @ 0x18038A180
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 */

void __fastcall CShareFlow::_PerfTrackStart(CShareFlow *this, HWND a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r8

  v3 = (unsigned int)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&PerfTrack_Share_ShowFlow_Start, a3);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&PerfTrack_Share_TimeToApp_Start, v3);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0(
          (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&PerfTrack_Share_InvokeToApplistShown_Start,
          v4);
    }
  }
}
