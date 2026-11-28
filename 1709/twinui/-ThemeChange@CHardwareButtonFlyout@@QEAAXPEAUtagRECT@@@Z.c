/*
 * XREFs of ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18046565C
 * Callers:
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x18043E6C8 (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180463A50 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180462AEC (-ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x180464634 (-ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x180465AEC (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x1804660D8 (IsolationAwareLoadIconWithScaleDown.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18046E448 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180472038 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::ThemeChange(CHardwareButtonFlyout *this, tagRECT *prcDisplay)
{
  int v3; // eax
  int v4; // edi
  HICON__ *hiconRotationLockOn; // rcx
  HICON__ *hiconRotationLockOnDark; // rcx
  HICON__ *hiconRotationLockOff; // rcx
  HICON__ *hiconRotationLockOffDark; // rcx
  HICON__ *hiconAirplaneOn; // rcx
  HICON__ *hiconAirplaneOnDark; // rcx
  HICON__ *hiconAirplaneOff; // rcx
  HICON__ *hiconAirplaneOffDark; // rcx
  int v13; // eax
  int v14; // edi
  HICON__ *hiconBrightness; // rcx
  HICON__ *hiconBrightnessDark; // rcx
  CHardwareButtonFlyout *v17; // rcx
  int v18; // eax
  DirectUI::Element *peRotationLockIcon; // rdi
  HICON__ *v20; // rdx
  HICON v21; // rax
  ImageRtlMode v22; // r8d
  CTransportControlsElement *ptcElement; // rax
  CTransportControlsManager *pTCManager; // rcx

  if ( !this->_fInitialized )
    return;
  CHardwareButtonFlyout::ReloadStyleSheet(this);
  ScaleRelativePixelsForDevice(0LL);
  v4 = v3;
  hiconRotationLockOn = this->_hiconRotationLockOn;
  if ( hiconRotationLockOn )
    DestroyIcon(hiconRotationLockOn);
  IsolationAwareLoadIconWithScaleDown(
    this->_hinstImageRes,
    (const wchar_t *)0x151A,
    v4,
    v4,
    &this->_hiconRotationLockOn);
  hiconRotationLockOnDark = this->_hiconRotationLockOnDark;
  if ( hiconRotationLockOnDark )
    DestroyIcon(hiconRotationLockOnDark);
  IsolationAwareLoadIconWithScaleDown(
    this->_hinstImageRes,
    (const wchar_t *)0x151C,
    v4,
    v4,
    &this->_hiconRotationLockOnDark);
  hiconRotationLockOff = this->_hiconRotationLockOff;
  if ( hiconRotationLockOff )
    DestroyIcon(hiconRotationLockOff);
  IsolationAwareLoadIconWithScaleDown(
    this->_hinstImageRes,
    (const wchar_t *)0x151B,
    v4,
    v4,
    &this->_hiconRotationLockOff);
  hiconRotationLockOffDark = this->_hiconRotationLockOffDark;
  if ( hiconRotationLockOffDark )
    DestroyIcon(hiconRotationLockOffDark);
  IsolationAwareLoadIconWithScaleDown(
    this->_hinstImageRes,
    (const wchar_t *)0x151D,
    v4,
    v4,
    &this->_hiconRotationLockOffDark);
  hiconAirplaneOn = this->_hiconAirplaneOn;
  if ( hiconAirplaneOn )
    DestroyIcon(hiconAirplaneOn);
  IsolationAwareLoadIconWithScaleDown(this->_hinstImageRes, (const wchar_t *)0x151E, v4, v4, &this->_hiconAirplaneOn);
  hiconAirplaneOnDark = this->_hiconAirplaneOnDark;
  if ( hiconAirplaneOnDark )
    DestroyIcon(hiconAirplaneOnDark);
  IsolationAwareLoadIconWithScaleDown(
    this->_hinstImageRes,
    (const wchar_t *)0x1520,
    v4,
    v4,
    &this->_hiconAirplaneOnDark);
  hiconAirplaneOff = this->_hiconAirplaneOff;
  if ( hiconAirplaneOff )
    DestroyIcon(hiconAirplaneOff);
  IsolationAwareLoadIconWithScaleDown(this->_hinstImageRes, (const wchar_t *)0x151F, v4, v4, &this->_hiconAirplaneOff);
  hiconAirplaneOffDark = this->_hiconAirplaneOffDark;
  if ( hiconAirplaneOffDark )
    DestroyIcon(hiconAirplaneOffDark);
  IsolationAwareLoadIconWithScaleDown(
    this->_hinstImageRes,
    (const wchar_t *)0x1521,
    v4,
    v4,
    &this->_hiconAirplaneOffDark);
  ScaleRelativePixelsForDevice(0LL);
  v14 = v13;
  hiconBrightness = this->_hiconBrightness;
  if ( hiconBrightness )
    DestroyIcon(hiconBrightness);
  IsolationAwareLoadIconWithScaleDown(this->_hinstImageRes, (const wchar_t *)0x1523, v14, v14, &this->_hiconBrightness);
  hiconBrightnessDark = this->_hiconBrightnessDark;
  if ( hiconBrightnessDark )
    DestroyIcon(hiconBrightnessDark);
  IsolationAwareLoadIconWithScaleDown(
    this->_hinstImageRes,
    (const wchar_t *)0x1524,
    v14,
    v14,
    &this->_hiconBrightnessDark);
  v18 = CHardwareButtonFlyout::UseDarkIcons(v17);
  switch ( this->_CurrentDisplayIcon )
  {
    case 1:
      peRotationLockIcon = this->_peRotationLockIcon;
      if ( v18 )
        v20 = this->_hiconRotationLockOnDark;
      else
        v20 = this->_hiconRotationLockOn;
LABEL_40:
      v21 = DuplicateIcon(0LL, v20);
      if ( peRotationLockIcon )
      {
        DUI_SetElementIcon(peRotationLockIcon, v21, v22);
        this->_fIconChange = 1;
      }
      break;
    case 2:
      peRotationLockIcon = this->_peRotationLockIcon;
      if ( v18 )
        v20 = this->_hiconRotationLockOffDark;
      else
        v20 = this->_hiconRotationLockOff;
      goto LABEL_40;
    case 3:
      peRotationLockIcon = this->_peAirplaneIcon;
      if ( v18 )
        v20 = this->_hiconAirplaneOnDark;
      else
        v20 = this->_hiconAirplaneOn;
      goto LABEL_40;
    case 4:
      peRotationLockIcon = this->_peAirplaneIcon;
      v20 = this->_hiconAirplaneOffDark;
      goto LABEL_40;
    case 5:
      peRotationLockIcon = this->_peBrightnessIcon;
      if ( v18 )
        v20 = this->_hiconBrightnessDark;
      else
        v20 = this->_hiconBrightness;
      goto LABEL_40;
  }
  ptcElement = this->_ptcElement;
  if ( ptcElement && ptcElement->_fFlyoutShown )
  {
    pTCManager = ptcElement->_pTCManager;
    if ( pTCManager )
      CTransportControlsManager::_BindAlbumArt(pTCManager);
  }
  this->_fIconChange = 1;
  CHardwareButtonFlyout::ChangeWindowPosition(this, prcDisplay);
}
