/*
 * XREFs of ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x1802AF5F0
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x1802AD784 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerReady(CTouchViewPerfTrackCallback *this, int a2)
{
  void *v4; // rdx
  int v5; // edx
  void *v6; // rdx
  int v7; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_PickerReady_Info);
  if ( *((_BYTE *)this + 27) )
  {
    *((_BYTE *)this + 27) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_13;
    v4 = &PerfTrack_Picker_NavigateLocal_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 29) )
  {
    *((_BYTE *)this + 29) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_13;
    v4 = &PerfTrack_Picker_NavigateHG_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 31) )
  {
    *((_BYTE *)this + 31) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      v4 = &PerfTrack_Picker_NavigateUNC_ViewComplete_Stop;
LABEL_12:
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v4, a2);
    }
  }
LABEL_13:
  if ( *((_BYTE *)this + 25) )
  {
    v5 = *((_DWORD *)this + 4);
    *((_BYTE *)this + 25) = 0;
    if ( v5 )
    {
      if ( v5 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v6 = &PerfTrack_Picker_Launch_Save_Tile_ViewComplete_Stop;
LABEL_24:
        McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v6, a2);
      }
    }
    else
    {
      v7 = *((_DWORD *)this + 5);
      if ( v7 )
      {
        if ( v7 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          v6 = &PerfTrack_Picker_Launch_Open_Thumbnail_ViewComplete_Stop;
          goto LABEL_24;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v6 = &PerfTrack_Picker_Launch_Open_Tile_ViewComplete_Stop;
        goto LABEL_24;
      }
    }
  }
  return 0LL;
}
