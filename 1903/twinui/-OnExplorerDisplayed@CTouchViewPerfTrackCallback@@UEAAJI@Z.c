/*
 * XREFs of ?OnExplorerDisplayed@CTouchViewPerfTrackCallback@@UEAAJI@Z @ 0x180337C60
 * Callers:
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x180335D58 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 */

__int64 __fastcall CTouchViewPerfTrackCallback::OnExplorerDisplayed(
        CTouchViewPerfTrackCallback *this,
        unsigned int cItems,
        const _GUID *a3)
{
  const _EVENT_DESCRIPTOR *v4; // rdx
  PICKER_TYPE pickerType; // edx
  const _EVENT_DESCRIPTOR *v6; // rdx
  PICKER_MODE pickerMode; // ecx

  if ( this->_fPerfTrackLocalNavigationResponsiveStartFired )
  {
    this->_fPerfTrackLocalNavigationResponsiveStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
      goto LABEL_11;
    v4 = &PerfTrack_Picker_NavigateLocal_Responsive_Stop;
    goto LABEL_10;
  }
  if ( this->_fPerfTrackHGNavigationResponsiveStartFired )
  {
    this->_fPerfTrackHGNavigationResponsiveStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
      goto LABEL_11;
    v4 = &PerfTrack_Picker_NavigateHG_Responsive_Stop;
    goto LABEL_10;
  }
  if ( this->_fPerfTrackUNCNavigationResponsiveStartFired )
  {
    this->_fPerfTrackUNCNavigationResponsiveStartFired = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    {
      v4 = &PerfTrack_Picker_NavigateUNC_Responsive_Stop;
LABEL_10:
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, v4, a3);
    }
  }
LABEL_11:
  if ( this->_fPerfTrackLaunchResponsiveStartFired )
  {
    pickerType = this->_pickerType;
    this->_fPerfTrackLaunchResponsiveStartFired = 0;
    if ( pickerType )
    {
      if ( pickerType == PICKER_TYPE_SAVE && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      {
        v6 = &PerfTrack_Picker_Launch_Save_Tile_Responsive_Stop;
LABEL_22:
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, v6, a3);
      }
    }
    else
    {
      pickerMode = this->_pickerMode;
      if ( pickerMode )
      {
        if ( pickerMode == PICKER_MODE_THUMBNAIL && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
        {
          v6 = &PerfTrack_Picker_Launch_Open_Thumbnail_Responsive_Stop;
          goto LABEL_22;
        }
      }
      else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      {
        v6 = &PerfTrack_Picker_Launch_Open_Tile_Responsive_Stop;
        goto LABEL_22;
      }
    }
  }
  return 0LL;
}
