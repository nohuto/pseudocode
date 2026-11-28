/*
 * XREFs of ?_PerfTrackStart@CShareFlow@@EEAAXPEAUHWND__@@@Z @ 0x180377180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 */

void __fastcall CShareFlow::_PerfTrackStart(CShareFlow *this, HWND a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r8
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = (unsigned int)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &PerfTrack_Share_ShowFlow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &PerfTrack_Share_TimeToApp_Start, v3);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &PerfTrack_Share_InvokeToApplistShown_Start,
          v4,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
}
