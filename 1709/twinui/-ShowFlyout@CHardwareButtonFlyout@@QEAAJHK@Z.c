/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180464BD4
 * Callers:
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x18043E0B0 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1804640E0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x180465550 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x1804624F4 (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x180463288 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1804633F8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x180464340 (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180464390 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1804646CC (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x180464948 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x180464A74 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x180465AEC (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x1804660D8 (IsolationAwareLoadIconWithScaleDown.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x180466954 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180472038 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(
        CHardwareButtonFlyout *this,
        int WhichOneToShow,
        unsigned int dwShowReason)
{
  int DefaultEndpoint; // edi
  char v7; // r13
  int v8; // eax
  int v9; // esi
  const wchar_t *v10; // rdx
  const DirectUI::PropertyInfo *const *v11; // r8
  unsigned int v12; // r9d
  LONG WindowLongW; // eax
  LONG v14; // r8d
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // r15
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  CHardwareButtonFlyout *v22; // rcx
  HICON__ **phico; // rsi
  int v24; // eax
  __int64 v25; // rdx
  HICON v26; // rax
  ImageRtlMode v27; // r8d
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // r13
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // r14
  CHardwareButtonFlyout *v32; // rcx
  HICON__ **p_hiconAirplaneOnDark; // r15
  __int64 v34; // rdx
  HICON v35; // rax
  ImageRtlMode v36; // r8d
  CHardwareButtonFlyout *v37; // rcx
  HICON__ **p_hiconAirplaneOffDark; // r15
  __int64 v39; // rdx
  HICON v40; // rax
  ImageRtlMode v41; // r8d
  unsigned __int16 v42; // ax
  unsigned __int16 v43; // ax
  DirectUI::Element *v44; // r14
  CHardwareButtonFlyout *v45; // rcx
  HICON__ **p_hiconRotationLockOffDark; // r15
  __int64 v47; // rdx
  HICON v48; // rax
  ImageRtlMode v49; // r8d
  CHardwareButtonFlyout *v50; // rcx
  HICON__ **p_hiconRotationLockOnDark; // r15
  __int64 v52; // rdx
  HICON v53; // rax
  ImageRtlMode v54; // r8d
  unsigned __int16 v55; // ax
  DirectUI::Element *v56; // rax
  DirectUI::Element *v57; // rsi
  unsigned __int16 v59; // ax
  DirectUI::Element *v60; // rax
  int v61; // edx
  CEndpointMonitor *pCurrentAudioEndpoint; // rax
  bool v63; // [rsp+30h] [rbp-D0h] BYREF
  DirectUI::Element *v64; // [rsp+38h] [rbp-C8h]
  DirectUI::Element *v65; // [rsp+40h] [rbp-C0h]
  DirectUI::Element *v66; // [rsp+48h] [rbp-B8h]
  tagAR_STATE LockState; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szPrivacyUICameraGlyph[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR szPrivacyUINotification[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &TDBN_AudioFlyout_Display_Start);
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
    v64 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v18);
    v19 = StrToID(L"AutoLockRoot");
    v65 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v19);
    v20 = StrToID(L"PrivacyUIRoot");
    v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v20);
    v63 = 0;
    v66 = v21;
    MTCUITelemetry::Set_isAudioFlyout<bool>(&v63);
    if ( (WhichOneToShow & 0xFFFFFFFB) != 0 )
    {
      switch ( WhichOneToShow )
      {
        case 3:
          if ( CHardwareButtonFlyout::UseDarkIcons(v22) )
          {
            phico = &this->_hiconBrightnessDark;
            if ( !this->_hiconBrightnessDark )
            {
              ScaleRelativePixelsForDevice(0LL);
              v25 = 5412LL;
LABEL_15:
              IsolationAwareLoadIconWithScaleDown(this->_hinstImageRes, (const wchar_t *)v25, v24, v24, phico);
              v26 = DuplicateIcon(0LL, *phico);
              DUI_SetElementIcon(this->_peBrightnessIcon, v26, v27);
            }
          }
          else
          {
            phico = &this->_hiconBrightness;
            if ( !this->_hiconBrightness )
            {
              ScaleRelativePixelsForDevice(0LL);
              v25 = 5411LL;
              goto LABEL_15;
            }
          }
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
          DirectUI::Element::SetLayoutPos(v64, -3);
          DirectUI::Element::SetLayoutPos(v65, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
          DirectUI::Element::SetLayoutPos(v66, -3);
          DirectUI::Element::SetLayoutPos(Descendent, 4);
          this->_CurrentDisplayIcon = 5;
LABEL_87:
          CHardwareButtonFlyout::RefreshFlyoutWindow(this, dwShowReason);
          CHardwareButtonFlyout::HandleAppComands(this, dwShowReason);
          goto LABEL_69;
        case 1:
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
          DirectUI::Element::SetLayoutPos(v65, -3);
          DirectUI::Element::SetLayoutPos(v66, -3);
          DirectUI::Element::SetLayoutPos(v64, 4);
          memset_0(szPrivacyUINotification, 0, 0x200uLL);
          v28 = StrToID(L"RadioStateElement");
          v29 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v28);
          v30 = StrToID(L"AirplaneIconElement");
          v31 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v30);
          if ( dwShowReason == 3 )
          {
            LoadStringW((HINSTANCE)&LInf, 0x2275u, szPrivacyUINotification, 256);
            if ( !this->_hinstImageRes )
              goto LABEL_36;
            if ( CHardwareButtonFlyout::UseDarkIcons(v32) )
            {
              p_hiconAirplaneOnDark = &this->_hiconAirplaneOnDark;
              if ( !this->_hiconAirplaneOnDark )
              {
                v34 = 5408LL;
LABEL_25:
                IsolationAwareLoadIconWithScaleDown(
                  this->_hinstImageRes,
                  (const wchar_t *)v34,
                  v9,
                  v9,
                  p_hiconAirplaneOnDark);
              }
            }
            else
            {
              p_hiconAirplaneOnDark = &this->_hiconAirplaneOn;
              if ( !this->_hiconAirplaneOn )
              {
                v34 = 5406LL;
                goto LABEL_25;
              }
            }
            v35 = DuplicateIcon(0LL, *p_hiconAirplaneOnDark);
            DUI_SetElementIcon(v31, v35, v36);
            this->_CurrentDisplayIcon = 3;
            goto LABEL_36;
          }
          if ( dwShowReason != 4 )
            goto LABEL_87;
          LoadStringW((HINSTANCE)&LInf, 0x2276u, szPrivacyUINotification, 256);
          if ( !this->_hinstImageRes )
          {
LABEL_36:
            if ( this->_fBidi && DirectUI::Element::GetDirection(v29) != 1 )
              DirectUI::Element::SetDirection(v29, 1);
            DirectUI::Element::SetAccName(this->_peTooltipElement, szPrivacyUINotification);
            DirectUI::Element::SetContentString(v29, szPrivacyUINotification);
            DirectUI::Element::SetAccValue(v31, szPrivacyUINotification);
            goto LABEL_87;
          }
          if ( CHardwareButtonFlyout::UseDarkIcons(v37) )
          {
            p_hiconAirplaneOffDark = &this->_hiconAirplaneOffDark;
            if ( !this->_hiconAirplaneOffDark )
            {
              v39 = 5409LL;
LABEL_34:
              IsolationAwareLoadIconWithScaleDown(
                this->_hinstImageRes,
                (const wchar_t *)v39,
                v9,
                v9,
                p_hiconAirplaneOffDark);
            }
          }
          else
          {
            p_hiconAirplaneOffDark = &this->_hiconAirplaneOff;
            if ( !this->_hiconAirplaneOff )
            {
              v39 = 5407LL;
              goto LABEL_34;
            }
          }
          v40 = DuplicateIcon(0LL, *p_hiconAirplaneOffDark);
          DUI_SetElementIcon(v31, v40, v41);
          this->_CurrentDisplayIcon = 4;
          goto LABEL_36;
        case 2:
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          DirectUI::Element::SetLayoutPos(v64, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
          DirectUI::Element::SetLayoutPos(v65, 4);
          DirectUI::Element::SetLayoutPos(v66, -3);
          v42 = StrToID(L"LockStateElement");
          *(_QWORD *)szPrivacyUICameraGlyph = DirectUI::Element::FindDescendent(
                                                (DirectUI::Element *)this->_pDuiHost,
                                                v42);
          v43 = StrToID(L"AutoLockIconElement");
          v44 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v43);
          GetAutoRotationState(&LockState);
          memset_0(szPrivacyUINotification, 0, 0x200uLL);
          if ( LockState )
          {
            if ( LockState != AR_DISABLED )
            {
              v7 = 0;
LABEL_60:
              DirectUI::Element::SetAccName(this->_peTooltipElement, szPrivacyUINotification);
              DirectUI::Element::SetContentString(
                *(DirectUI::Element **)szPrivacyUICameraGlyph,
                szPrivacyUINotification);
              DirectUI::Element::SetAccValue(v44, szPrivacyUINotification);
              goto LABEL_86;
            }
            LoadStringW((HINSTANCE)&LInf, 0x2266u, szPrivacyUINotification, 256);
            if ( !this->_hinstImageRes )
              goto LABEL_60;
            if ( CHardwareButtonFlyout::UseDarkIcons(v45) )
            {
              p_hiconRotationLockOffDark = &this->_hiconRotationLockOffDark;
              if ( !this->_hiconRotationLockOffDark )
              {
                v47 = 5405LL;
LABEL_50:
                IsolationAwareLoadIconWithScaleDown(
                  this->_hinstImageRes,
                  (const wchar_t *)v47,
                  v9,
                  v9,
                  p_hiconRotationLockOffDark);
              }
            }
            else
            {
              p_hiconRotationLockOffDark = &this->_hiconRotationLockOff;
              if ( !this->_hiconRotationLockOff )
              {
                v47 = 5403LL;
                goto LABEL_50;
              }
            }
            v48 = DuplicateIcon(0LL, *p_hiconRotationLockOffDark);
            DUI_SetElementIcon(v44, v48, v49);
            this->_CurrentDisplayIcon = 2;
            goto LABEL_60;
          }
          LoadStringW((HINSTANCE)&LInf, 0x2265u, szPrivacyUINotification, 256);
          if ( !this->_hinstImageRes )
            goto LABEL_60;
          if ( CHardwareButtonFlyout::UseDarkIcons(v50) )
          {
            p_hiconRotationLockOnDark = &this->_hiconRotationLockOnDark;
            if ( !this->_hiconRotationLockOnDark )
            {
              v52 = 5404LL;
LABEL_58:
              IsolationAwareLoadIconWithScaleDown(
                this->_hinstImageRes,
                (const wchar_t *)v52,
                v9,
                v9,
                p_hiconRotationLockOnDark);
            }
          }
          else
          {
            p_hiconRotationLockOnDark = &this->_hiconRotationLockOn;
            if ( !this->_hiconRotationLockOn )
            {
              v52 = 5402LL;
              goto LABEL_58;
            }
          }
          v53 = DuplicateIcon(0LL, *p_hiconRotationLockOnDark);
          DUI_SetElementIcon(v44, v53, v54);
          this->_CurrentDisplayIcon = 1;
          goto LABEL_60;
      }
      if ( WhichOneToShow != 5 )
        goto LABEL_87;
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v64, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, -3);
      DirectUI::Element::SetLayoutPos(v65, -3);
      DirectUI::Element::SetLayoutPos(v66, 4);
      if ( dwShowReason == 2 )
      {
LABEL_68:
        ShowWindow(this->_hFlyoutWindow, 0);
        goto LABEL_69;
      }
      *(_QWORD *)szPrivacyUICameraGlyph = 0LL;
      if ( (unsigned int)(LoadStringW((HINSTANCE)&LInf, (dwShowReason != 1) + 8835, szPrivacyUICameraGlyph, 4) - 1) <= 3 )
      {
        v55 = StrToID(L"PrivacyUIHwIconElement");
        v56 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v55);
        v57 = v56;
        if ( v56 )
        {
          DefaultEndpoint = DirectUI::Element::SetContentString(v56, szPrivacyUICameraGlyph);
          if ( DefaultEndpoint < 0 )
            goto LABEL_68;
          memset_0(szPrivacyUINotification, 0, 0x208uLL);
          if ( (unsigned int)(LoadStringW((HINSTANCE)&LInf, (dwShowReason != 1) + 8833, szPrivacyUINotification, 260) - 1) > 0x103 )
            goto LABEL_67;
          v59 = StrToID(L"PrivacyUIHwDescriptionElement");
          v60 = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v59);
          if ( v60 )
          {
            DefaultEndpoint = DirectUI::Element::SetContentString(v60, szPrivacyUINotification);
            if ( DefaultEndpoint >= 0 )
            {
              DefaultEndpoint = DirectUI::Element::SetAccName(this->_peTooltipElement, szPrivacyUINotification);
              if ( DefaultEndpoint >= 0 )
              {
                DefaultEndpoint = DirectUI::Element::SetAccValue(v57, szPrivacyUINotification);
                if ( DefaultEndpoint >= 0 )
                {
                  if ( IsWindowVisible(this->_hFlyoutWindow) )
                    CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent(this, v61);
                  goto LABEL_87;
                }
              }
            }
            goto LABEL_68;
          }
        }
        DefaultEndpoint = -2147418113;
        goto LABEL_68;
      }
LABEL_67:
      DefaultEndpoint = -2147024774;
      goto LABEL_68;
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
      DirectUI::Element::SetLayoutPos(v64, -3);
      DirectUI::Element::SetLayoutPos(v65, -3);
      DirectUI::Element::SetLayoutPos(v66, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)szPrivacyUICameraGlyph, 4);
      this->_CurrentDisplayIcon = 0;
      v63 = 1;
      MTCUITelemetry::Set_isAudioFlyout<bool>(&v63);
LABEL_86:
      if ( v7 )
        goto LABEL_87;
      goto LABEL_68;
    }
LABEL_84:
    CHardwareButtonFlyout::RespondToAudioChangeNotification(this, this->_pCurrentAudioEndpoint, 0);
    goto LABEL_85;
  }
LABEL_69:
  CHardwareButtonFlyout::SetActiveTime(this);
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &TDBN_AudioFlyout_Display_Stop);
  return (unsigned int)DefaultEndpoint;
}
