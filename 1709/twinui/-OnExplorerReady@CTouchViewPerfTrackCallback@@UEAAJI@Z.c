/*
 * XREFs of ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x18036B150
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x180369398 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerReady(CTouchViewPerfTrackCallback *this, unsigned int cItems)
{
  const _EVENT_DESCRIPTOR *v4; // rdx
  PICKER_TYPE pickerType; // edx
  const _EVENT_DESCRIPTOR *v6; // rdx
  PICKER_MODE pickerMode; // ecx

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_PickerReady_Info);
  if ( this->_fPerfTrackLocalNavigationViewCompleteStartFired )
  {
    this->_fPerfTrackLocalNavigationViewCompleteStartFired = 0;
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_13;
    v4 = &PerfTrack_Picker_NavigateLocal_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( this->_fPerfTrackHGNavigationViewCompleteStartFired )
  {
    this->_fPerfTrackHGNavigationViewCompleteStartFired = 0;
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
      goto LABEL_13;
    v4 = &PerfTrack_Picker_NavigateHG_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( this->_fPerfTrackUNCNavigationViewCompleteStartFired )
  {
    this->_fPerfTrackUNCNavigationViewCompleteStartFired = 0;
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      v4 = &PerfTrack_Picker_NavigateUNC_ViewComplete_Stop;
LABEL_12:
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v4, cItems);
    }
  }
LABEL_13:
  if ( this->_fPerfTrackLaunchViewCompleteStartFired )
  {
    pickerType = this->_pickerType;
    this->_fPerfTrackLaunchViewCompleteStartFired = 0;
    if ( pickerType )
    {
      if ( pickerType == PICKER_TYPE_SAVE && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v6 = &PerfTrack_Picker_Launch_Save_Tile_ViewComplete_Stop;
LABEL_24:
        McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v6, cItems);
      }
    }
    else
    {
      pickerMode = this->_pickerMode;
      if ( pickerMode )
      {
        if ( pickerMode == PICKER_MODE_THUMBNAIL
          && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          v6 = &PerfTrack_Picker_Launch_Open_Thumbnail_ViewComplete_Stop;
          goto LABEL_24;
        }
      }
      else if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v6 = &PerfTrack_Picker_Launch_Open_Tile_ViewComplete_Stop;
        goto LABEL_24;
      }
    }
  }
  return 0LL;
}
