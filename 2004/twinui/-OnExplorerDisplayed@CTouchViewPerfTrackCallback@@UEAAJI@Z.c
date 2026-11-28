/*
 * XREFs of ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x180306A20
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x1803043DC (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerDisplayed(
        CTouchViewPerfTrackCallback *this,
        __int64 a2,
        __int64 a3)
{
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5; // edx
  const EVENT_DESCRIPTOR *v6; // rdx
  int v7; // ecx
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 26) )
  {
    *((_BYTE *)this + 26) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_11;
    v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateLocal_Responsive_Stop;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 28) )
  {
    *((_BYTE *)this + 28) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_11;
    v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateHG_Responsive_Stop;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 30) )
  {
    *((_BYTE *)this + 30) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      v4 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_NavigateUNC_Responsive_Stop;
LABEL_10:
      McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v4, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
LABEL_11:
  if ( *((_BYTE *)this + 24) )
  {
    v5 = *((_DWORD *)this + 4);
    *((_BYTE *)this + 24) = 0;
    if ( v5 )
    {
      if ( v5 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Save_Tile_Responsive_Stop;
LABEL_22:
        McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v6, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
      }
    }
    else
    {
      v7 = *((_DWORD *)this + 5);
      if ( v7 )
      {
        if ( v7 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          v6 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Open_Thumbnail_Responsive_Stop;
          goto LABEL_22;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v6 = (const EVENT_DESCRIPTOR *)&PerfTrack_Picker_Launch_Open_Tile_Responsive_Stop;
        goto LABEL_22;
      }
    }
  }
  return 0LL;
}
