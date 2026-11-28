/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68
 * Callers:
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1803F6950 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180404130 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x18040596C (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x18040231C (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x180403214 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1804033AC (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x1804043AC (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180404424 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1804047A0 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404A70 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404BC8 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x180405FFC (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x18040672C (IsolationAwareLoadIconWithScaleDown.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1804070A0 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180413290 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(
        CHardwareButtonFlyout *this,
        int WhichOneToShow,
        const _GUID *dwShowReason)
{
  unsigned int v3; // r15d
  int DefaultEndpoint; // edi
  char v7; // r12
  int v8; // eax
  int v9; // esi
  const wchar_t *v10; // rdx
  const DirectUI::PropertyInfo *const *v11; // r8
  unsigned int v12; // r9d
  LONG WindowLongW; // eax
  LONG v14; // r8d
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // r13
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int64 v22; // rdx
  CHardwareButtonFlyout *v23; // rcx
  HICON__ **phico; // rsi
  int v25; // eax
  __int64 v26; // rdx
  HICON v27; // rax
  ImageRtlMode v28; // r8d
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // r12
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // r14
  CHardwareButtonFlyout *v33; // rcx
  HICON__ *hiconAirplaneOnDark; // rdx
  HICON v35; // rax
  ImageRtlMode v36; // r8d
  CHardwareButtonFlyout *v37; // rcx
  HICON__ *hiconAirplaneOffDark; // rdx
  HICON v39; // rax
  ImageRtlMode v40; // r8d
  CHardwareButtonFlyout *v41; // rcx
  unsigned __int16 v42; // ax
  DirectUI::Element *v43; // r13
  unsigned __int16 v44; // ax
  DirectUI::Element *v45; // r14
  CHardwareButtonFlyout *v46; // rcx
  HICON__ *hiconRotationLockOffDark; // rdx
  HICON v48; // rax
  ImageRtlMode v49; // r8d
  HICON__ *hiconRotationLockOnDark; // rdx
  HICON v51; // rax
  ImageRtlMode v52; // r8d
  unsigned __int16 v53; // ax
  DirectUI::Element *v54; // rax
  DirectUI::Element *v55; // rsi
  int v56; // edx
  UINT v57; // edx
  const _GUID *v58; // r8
  unsigned __int16 v60; // ax
  DirectUI::Element *v61; // rax
  CHardwareButtonFlyout *v62; // rcx
  CEndpointMonitor *pCurrentAudioEndpoint; // rax
  unsigned __int64 v64; // rdx
  bool v65; // [rsp+30h] [rbp-D0h] BYREF
  DirectUI::Element *v66; // [rsp+38h] [rbp-C8h]
  DirectUI::Element *v67; // [rsp+40h] [rbp-C0h]
  DirectUI::Element *v68; // [rsp+48h] [rbp-B8h]
  tagAR_STATE LockState; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szPrivacyUICameraGlyph[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR szPrivacyUINotification[264]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = (unsigned int)dwShowReason;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &TDBN_AudioFlyout_Display_Start, dwShowReason);
  DefaultEndpoint = 0;
  v7 = 1;
  ScaleRelativePixelsForDevice(0LL);
  v9 = v8;
  IsWindowVisible(this->_hFlyoutWindow);
  this->_fWaitingForMediaInfoChanged = 0;
  this->_fDisableDismiss = 0;
  if ( this->_fInitialized
    || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this, v10, v11, v12), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(this->_hFlyoutWindow, -20);
    if ( WhichOneToShow == 5 )
      v14 = WindowLongW | 0x20;
    else
      v14 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(this->_hFlyoutWindow, -20, v14);
    v15 = StrToID(L"BrightnessRoot");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v15);
    v17 = StrToID(L"AudioRoot");
    *(_QWORD *)szPrivacyUICameraGlyph = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v17);
    v18 = StrToID(L"RadioRoot");
    v66 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v18);
    v19 = StrToID(L"AutoLockRoot");
    v67 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v19);
    v20 = StrToID(L"PrivacyUIRoot");
    v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v20);
    v65 = 0;
    v68 = v21;
    MTCUITelemetry::Set_isAudioFlyout<bool>(&v65, v22);
    if ( (WhichOneToShow & 0xFFFFFFFB) != 0 )
    {
      switch ( WhichOneToShow )
      {
        case 3:
          if ( CHardwareButtonFlyout::UseDarkIcons(v23) )
          {
            phico = &this->_hiconBrightnessDark;
            if ( !this->_hiconBrightnessDark )
            {
              ScaleRelativePixelsForDevice(0LL);
              v26 = 5412LL;
LABEL_15:
              IsolationAwareLoadIconWithScaleDown(this->_hinstImageRes, (const wchar_t *)v26, v25, v25, phico);
              v27 = DuplicateIcon(0LL, *phico);
              DUI_SetElementIcon(this->_peBrightnessIcon, v27, v28);
            }
          }
          else
          {
            phico = &this->_hiconBrightness;
            if ( !this->_hiconBrightness )
            {
              ScaleRelativePixelsForDevice(0LL);
              v26 = 5411LL;
              goto LABEL_15;
            }
          }
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
          DirectUI::Element::SetLayoutPos(v66, -3);
          DirectUI::Element::SetLayoutPos(v67, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
          DirectUI::Element::SetLayoutPos(v68, -3);
          DirectUI::Element::SetLayoutPos(Descendent, 4);
          this->_CurrentDisplayIcon = 5;
LABEL_87:
          CHardwareButtonFlyout::RefreshFlyoutWindow(this, v3);
          CHardwareButtonFlyout::HandleAppComands(this, v3);
          goto LABEL_68;
        case 1:
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
          DirectUI::Element::SetLayoutPos(v67, -3);
          DirectUI::Element::SetLayoutPos(v68, -3);
          DirectUI::Element::SetLayoutPos(v66, 4);
          memset_0(szPrivacyUINotification, 0, 0x200uLL);
          v29 = StrToID(L"RadioStateElement");
          v30 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v29);
          v31 = StrToID(L"AirplaneIconElement");
          v32 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v31);
          if ( v3 == 3 )
          {
            LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2275u, szPrivacyUINotification, 256);
            if ( this->_hinstImageRes )
            {
              if ( CHardwareButtonFlyout::UseDarkIcons(v33) )
              {
                hiconAirplaneOnDark = this->_hiconAirplaneOnDark;
                if ( !hiconAirplaneOnDark )
                {
                  IsolationAwareLoadIconWithScaleDown(
                    this->_hinstImageRes,
                    (const wchar_t *)0x1520,
                    v9,
                    v9,
                    &this->_hiconAirplaneOnDark);
                  hiconAirplaneOnDark = this->_hiconAirplaneOnDark;
                }
              }
              else
              {
                hiconAirplaneOnDark = this->_hiconAirplaneOn;
                if ( !hiconAirplaneOnDark )
                {
                  IsolationAwareLoadIconWithScaleDown(
                    this->_hinstImageRes,
                    (const wchar_t *)0x151E,
                    v9,
                    v9,
                    &this->_hiconAirplaneOn);
                  hiconAirplaneOnDark = this->_hiconAirplaneOn;
                }
              }
              v35 = DuplicateIcon(0LL, hiconAirplaneOnDark);
              DUI_SetElementIcon(v32, v35, v36);
              this->_CurrentDisplayIcon = 3;
            }
          }
          else
          {
            if ( v3 != 4 )
              goto LABEL_87;
            LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2276u, szPrivacyUINotification, 256);
            if ( this->_hinstImageRes )
            {
              if ( CHardwareButtonFlyout::UseDarkIcons(v37) )
              {
                hiconAirplaneOffDark = this->_hiconAirplaneOffDark;
                if ( !hiconAirplaneOffDark )
                {
                  IsolationAwareLoadIconWithScaleDown(
                    this->_hinstImageRes,
                    (const wchar_t *)0x1521,
                    v9,
                    v9,
                    &this->_hiconAirplaneOffDark);
                  hiconAirplaneOffDark = this->_hiconAirplaneOffDark;
                }
              }
              else
              {
                hiconAirplaneOffDark = this->_hiconAirplaneOff;
                if ( !hiconAirplaneOffDark )
                {
                  IsolationAwareLoadIconWithScaleDown(
                    this->_hinstImageRes,
                    (const wchar_t *)0x151F,
                    v9,
                    v9,
                    &this->_hiconAirplaneOff);
                  hiconAirplaneOffDark = this->_hiconAirplaneOff;
                }
              }
              v39 = DuplicateIcon(0LL, hiconAirplaneOffDark);
              DUI_SetElementIcon(v32, v39, v40);
              this->_CurrentDisplayIcon = 4;
            }
          }
          if ( this->_fBidi && DirectUI::Element::GetDirection(v30) != 1 )
            DirectUI::Element::SetDirection(v30, 1);
          DirectUI::Element::SetContentString(v30, szPrivacyUINotification);
          CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
            v41,
            v30,
            szPrivacyUINotification,
            this->s_pszRadioUiaNotificationEventActivityId);
          DirectUI::Element::SetAccValue(v32, szPrivacyUINotification);
          goto LABEL_87;
        case 2:
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          DirectUI::Element::SetLayoutPos(v66, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
          DirectUI::Element::SetLayoutPos(v67, 4);
          DirectUI::Element::SetLayoutPos(v68, -3);
          v42 = StrToID(L"LockStateElement");
          v43 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v42);
          v44 = StrToID(L"AutoLockIconElement");
          v45 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v44);
          GetAutoRotationState(&LockState);
          memset_0(szPrivacyUINotification, 0, 0x200uLL);
          v46 = (CHardwareButtonFlyout *)(unsigned int)LockState;
          if ( LockState )
          {
            if ( LockState == AR_DISABLED )
            {
              LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2266u, szPrivacyUINotification, 256);
              if ( this->_hinstImageRes )
              {
                if ( CHardwareButtonFlyout::UseDarkIcons(v46) )
                {
                  hiconRotationLockOffDark = this->_hiconRotationLockOffDark;
                  if ( !hiconRotationLockOffDark )
                  {
                    IsolationAwareLoadIconWithScaleDown(
                      this->_hinstImageRes,
                      (const wchar_t *)0x151D,
                      v9,
                      v9,
                      &this->_hiconRotationLockOffDark);
                    hiconRotationLockOffDark = this->_hiconRotationLockOffDark;
                  }
                }
                else
                {
                  hiconRotationLockOffDark = this->_hiconRotationLockOff;
                  if ( !hiconRotationLockOffDark )
                  {
                    IsolationAwareLoadIconWithScaleDown(
                      this->_hinstImageRes,
                      (const wchar_t *)0x151B,
                      v9,
                      v9,
                      &this->_hiconRotationLockOff);
                    hiconRotationLockOffDark = this->_hiconRotationLockOff;
                  }
                }
                v48 = DuplicateIcon(0LL, hiconRotationLockOffDark);
                DUI_SetElementIcon(v45, v48, v49);
                this->_CurrentDisplayIcon = 2;
              }
            }
            else
            {
              v7 = 0;
            }
          }
          else
          {
            LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2265u, szPrivacyUINotification, 256);
            if ( this->_hinstImageRes )
            {
              if ( CHardwareButtonFlyout::UseDarkIcons(v46) )
              {
                hiconRotationLockOnDark = this->_hiconRotationLockOnDark;
                if ( !hiconRotationLockOnDark )
                {
                  IsolationAwareLoadIconWithScaleDown(
                    this->_hinstImageRes,
                    (const wchar_t *)0x151C,
                    v9,
                    v9,
                    &this->_hiconRotationLockOnDark);
                  hiconRotationLockOnDark = this->_hiconRotationLockOnDark;
                }
              }
              else
              {
                hiconRotationLockOnDark = this->_hiconRotationLockOn;
                if ( !hiconRotationLockOnDark )
                {
                  IsolationAwareLoadIconWithScaleDown(
                    this->_hinstImageRes,
                    (const wchar_t *)0x151A,
                    v9,
                    v9,
                    &this->_hiconRotationLockOn);
                  hiconRotationLockOnDark = this->_hiconRotationLockOn;
                }
              }
              v51 = DuplicateIcon(0LL, hiconRotationLockOnDark);
              DUI_SetElementIcon(v45, v51, v52);
              this->_CurrentDisplayIcon = 1;
            }
          }
          CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
            v46,
            v43,
            szPrivacyUINotification,
            this->s_pszLockUiaNotificationEventActivityId);
          DirectUI::Element::SetContentString(v43, szPrivacyUINotification);
          DirectUI::Element::SetAccValue(v45, szPrivacyUINotification);
LABEL_86:
          if ( v7 )
            goto LABEL_87;
LABEL_67:
          ShowWindow(this->_hFlyoutWindow, 0);
          goto LABEL_68;
      }
      if ( WhichOneToShow != 5 )
        goto LABEL_87;
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v66, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
      DirectUI::Element::SetLayoutPos(v67, -3);
      DirectUI::Element::SetLayoutPos(v68, 4);
      if ( v3 == 4 )
      {
        v7 = 0;
      }
      else
      {
        *(_QWORD *)szPrivacyUICameraGlyph = 0LL;
        if ( (unsigned int)(LoadStringW(
                              (HINSTANCE)&CLSID_OpenControlPanel,
                              (((v3 - 1) & 0xFFFFFFFD) != 0) + 8835,
                              szPrivacyUICameraGlyph,
                              4)
                          - 1) > 3 )
          goto LABEL_66;
        v53 = StrToID(L"PrivacyUIHwIconElement");
        v54 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v53);
        v55 = v54;
        if ( !v54 )
          goto LABEL_72;
        DefaultEndpoint = DirectUI::Element::SetContentString(v54, szPrivacyUICameraGlyph);
        if ( DefaultEndpoint < 0 )
          goto LABEL_67;
        memset_0(szPrivacyUINotification, 0, 0x208uLL);
        v56 = 0;
        if ( v3 - 2 <= 1 )
        {
          LOBYTE(v56) = v3 != 3;
          v57 = v56 + 8837;
        }
        else
        {
          LOBYTE(v56) = v3 != 1;
          v57 = v56 + 8833;
        }
        if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v57, szPrivacyUINotification, 260) - 1) > 0x103 )
        {
LABEL_66:
          DefaultEndpoint = -2147024774;
          goto LABEL_67;
        }
        v60 = StrToID(L"PrivacyUIHwDescriptionElement");
        v61 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v60);
        if ( !v61 )
        {
LABEL_72:
          DefaultEndpoint = -2147418113;
          goto LABEL_67;
        }
        DefaultEndpoint = DirectUI::Element::SetContentString(v61, szPrivacyUINotification);
        if ( DefaultEndpoint < 0 )
          goto LABEL_67;
        DefaultEndpoint = DirectUI::Element::SetAccValue(v55, szPrivacyUINotification);
        if ( DefaultEndpoint < 0 )
          goto LABEL_67;
        DefaultEndpoint = CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
                            v62,
                            v55,
                            szPrivacyUINotification,
                            this->s_pszPrivacyUiaNotificationEventActivityId);
      }
      if ( DefaultEndpoint < 0 )
        goto LABEL_67;
      goto LABEL_86;
    }
    this->_fWaitingForMediaInfoChanged = WhichOneToShow == 4;
    pCurrentAudioEndpoint = this->_pCurrentAudioEndpoint;
    if ( !pCurrentAudioEndpoint || pCurrentAudioEndpoint->fRemoved )
    {
      DefaultEndpoint = CEndpointManager::GetDefaultEndpoint(this->_pEndpointManager, &this->_pCurrentAudioEndpoint);
      if ( DefaultEndpoint >= 0 )
        goto LABEL_84;
      v7 = 0;
    }
    if ( DefaultEndpoint < 0 )
    {
LABEL_85:
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v66, -3);
      DirectUI::Element::SetLayoutPos(v67, -3);
      DirectUI::Element::SetLayoutPos(v68, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, 4);
      this->_CurrentDisplayIcon = 0;
      v65 = 1;
      MTCUITelemetry::Set_isAudioFlyout<bool>(&v65, v64);
      goto LABEL_86;
    }
LABEL_84:
    CHardwareButtonFlyout::RespondToAudioChangeNotification(this, this->_pCurrentAudioEndpoint, 0);
    goto LABEL_85;
  }
LABEL_68:
  CHardwareButtonFlyout::SetActiveTime(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &TDBN_AudioFlyout_Display_Stop, v58);
  return (unsigned int)DefaultEndpoint;
}
