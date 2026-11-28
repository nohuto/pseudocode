/*
 * XREFs of ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x180336F20
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x180334F38 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerReady(
        CTouchViewPerfTrackCallback *this,
        unsigned int a2,
        __int64 a3)
{
  void *v5; // rdx
  int v6; // edx
  void *v7; // rdx
  int v8; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_PickerReady_Info, a3);
  if ( *((_BYTE *)this + 27) )
  {
    *((_BYTE *)this + 27) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_13;
    v5 = &PerfTrack_Picker_NavigateLocal_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 29) )
  {
    *((_BYTE *)this + 29) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_13;
    v5 = &PerfTrack_Picker_NavigateHG_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 31) )
  {
    *((_BYTE *)this + 31) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      v5 = &PerfTrack_Picker_NavigateUNC_ViewComplete_Stop;
LABEL_12:
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v5, a2);
    }
  }
LABEL_13:
  if ( *((_BYTE *)this + 25) )
  {
    v6 = *((_DWORD *)this + 4);
    *((_BYTE *)this + 25) = 0;
    if ( v6 )
    {
      if ( v6 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v7 = &PerfTrack_Picker_Launch_Save_Tile_ViewComplete_Stop;
LABEL_24:
        McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v7, a2);
      }
    }
    else
    {
      v8 = *((_DWORD *)this + 5);
      if ( v8 )
      {
        if ( v8 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          v7 = &PerfTrack_Picker_Launch_Open_Thumbnail_ViewComplete_Stop;
          goto LABEL_24;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v7 = &PerfTrack_Picker_Launch_Open_Tile_ViewComplete_Stop;
        goto LABEL_24;
      }
    }
  }
  return 0LL;
}
