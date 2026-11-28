/*
 * XREFs of ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x180336E40
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x180334F38 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerDisplayed(
        CTouchViewPerfTrackCallback *this,
        __int64 a2,
        __int64 a3)
{
  void *v4; // rdx
  int v5; // edx
  void *v6; // rdx
  int v7; // ecx

  if ( *((_BYTE *)this + 26) )
  {
    *((_BYTE *)this + 26) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_11;
    v4 = &PerfTrack_Picker_NavigateLocal_Responsive_Stop;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 28) )
  {
    *((_BYTE *)this + 28) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_11;
    v4 = &PerfTrack_Picker_NavigateHG_Responsive_Stop;
    goto LABEL_10;
  }
  if ( *((_BYTE *)this + 30) )
  {
    *((_BYTE *)this + 30) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      v4 = &PerfTrack_Picker_NavigateUNC_Responsive_Stop;
LABEL_10:
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v4, a3);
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
        v6 = &PerfTrack_Picker_Launch_Save_Tile_Responsive_Stop;
LABEL_22:
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v6, a3);
      }
    }
    else
    {
      v7 = *((_DWORD *)this + 5);
      if ( v7 )
      {
        if ( v7 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          v6 = &PerfTrack_Picker_Launch_Open_Thumbnail_Responsive_Stop;
          goto LABEL_22;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v6 = &PerfTrack_Picker_Launch_Open_Tile_Responsive_Stop;
        goto LABEL_22;
      }
    }
  }
  return 0LL;
}
