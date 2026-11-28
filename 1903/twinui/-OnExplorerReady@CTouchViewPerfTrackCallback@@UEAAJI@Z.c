/*
 * XREFs of ?OnExplorerReady@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x180337D40
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x180335D58 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerReady(
        CTouchViewPerfTrackCallback *this,
        unsigned int cItems,
        const _GUID *a3)
{
  const _EVENT_DESCRIPTOR *v5; // rdx
  PICKER_TYPE pickerType; // edx
  const _EVENT_DESCRIPTOR *v7; // rdx
  PICKER_MODE pickerMode; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x40) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_PickerReady_Info, a3);
  if ( this->_fPerfTrackLocalNavigationViewCompleteStartFired )
  {
    this->_fPerfTrackLocalNavigationViewCompleteStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
      goto LABEL_13;
    v5 = &PerfTrack_Picker_NavigateLocal_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( this->_fPerfTrackHGNavigationViewCompleteStartFired )
  {
    this->_fPerfTrackHGNavigationViewCompleteStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
      goto LABEL_13;
    v5 = &PerfTrack_Picker_NavigateHG_ViewComplete_Stop;
    goto LABEL_12;
  }
  if ( this->_fPerfTrackUNCNavigationViewCompleteStartFired )
  {
    this->_fPerfTrackUNCNavigationViewCompleteStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    {
      v5 = &PerfTrack_Picker_NavigateUNC_ViewComplete_Stop;
LABEL_12:
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v5, (const _GUID *)cItems);
    }
  }
LABEL_13:
  if ( this->_fPerfTrackLaunchViewCompleteStartFired )
  {
    pickerType = this->_pickerType;
    this->_fPerfTrackLaunchViewCompleteStartFired = 0;
    if ( pickerType )
    {
      if ( pickerType == PICKER_TYPE_SAVE && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      {
        v7 = &PerfTrack_Picker_Launch_Save_Tile_ViewComplete_Stop;
LABEL_24:
        McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v7, (const _GUID *)cItems);
      }
    }
    else
    {
      pickerMode = this->_pickerMode;
      if ( pickerMode )
      {
        if ( pickerMode == PICKER_MODE_THUMBNAIL && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
        {
          v7 = &PerfTrack_Picker_Launch_Open_Thumbnail_ViewComplete_Stop;
          goto LABEL_24;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      {
        v7 = &PerfTrack_Picker_Launch_Open_Tile_ViewComplete_Stop;
        goto LABEL_24;
      }
    }
  }
  return 0LL;
}
