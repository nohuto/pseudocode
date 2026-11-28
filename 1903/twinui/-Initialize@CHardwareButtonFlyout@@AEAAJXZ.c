/*
 * XREFs of ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1804033AC
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180402914 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180402CAC (-Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x180403984 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804044B8 (-Register@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@D.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404BC8 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404C00 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x18040610C (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     IsolationAwareLoadLibraryExW @ 0x180406844 (IsolationAwareLoadLibraryExW.c)
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x180407BA4 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180407C54 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::Initialize(
        CHardwareButtonFlyout *this,
        const wchar_t *a2,
        const DirectUI::PropertyInfo *const *a3,
        unsigned int a4)
{
  int Elements; // ebx
  DirectUI::Element **p_pDuiHost; // rsi
  HWND HWND; // rax
  bool v8; // dl
  unsigned int v9; // r8d
  DirectUI::Element *v10; // r9
  HGADGET DisplayNode; // rax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  CTransportControlsElement *ptcElement; // rax
  HWND__ *v27; // rax
  signed int LastError; // eax
  void *v29; // rdx
  const wchar_t *v30; // rcx
  unsigned int v31; // r8d
  HINSTANCE__ *Library; // rax
  HWND v33; // rax
  LONG WindowLongW; // eax
  HWND__ *hFlyoutWindow; // rdx
  bool fDblBuffer; // [rsp+20h] [rbp-28h]
  unsigned int dwDeferCookie; // [rsp+58h] [rbp+10h] BYREF

  Elements = 0;
  if ( DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register(
         (HINSTANCE__ *)this,
         a2,
         a3,
         a4,
         fDblBuffer) < 0 )
    goto LABEL_11;
  p_pDuiHost = (DirectUI::Element **)&this->_pDuiHost;
  HWND = DirectUI::NativeHWNDHost::GetHWND(this->_pHost);
  Elements = CDUIHost::Create(HWND, v8, v9, v10, &dwDeferCookie, (DirectUI::Element **)&this->_pDuiHost);
  if ( Elements >= 0 )
  {
    *(_QWORD *)&(*p_pDuiHost)[2]._iIndex = this;
    DirectUI::Element::SetActive(*p_pDuiHost, 3);
    DirectUI::Element::SetVisible(*p_pDuiHost, 1);
    DirectUI::Element::EnableUiaEvents(*p_pDuiHost, 1);
    DirectUI::NativeHWNDHost::Host(this->_pHost, *p_pDuiHost);
    DisplayNode = DirectUI::Element::GetDisplayNode(*p_pDuiHost);
    AddLayeredRef(DisplayNode);
    DirectUI::Element::EndDefer(*p_pDuiHost, dwDeferCookie);
    v12 = StrToID(L"AudioSliderTrackFill");
    this->_pAudioSlider = (DirectUI::TouchSlider *)DirectUI::Element::FindDescendent(*p_pDuiHost, v12);
    v13 = StrToID(L"TouchSlider_Track");
    Descendent = DirectUI::Element::FindDescendent(this->_pAudioSlider, v13);
    DirectUI::Element::SetActive(Descendent, 13);
    v15 = StrToID(L"TouchSlider_Thumb");
    v16 = DirectUI::Element::FindDescendent(this->_pAudioSlider, v15);
    DirectUI::Element::SetActive(v16, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(this->_pAudioSlider, 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(this->_pAudioSlider);
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(this->_pAudioSlider, 1);
    DirectUI::TouchSlider::SetRangeMin(this->_pAudioSlider, 0);
    DirectUI::TouchSlider::SetRangeMax(this->_pAudioSlider, 100);
    DirectUI::TouchSlider::SetStepCount(this->_pAudioSlider, 100);
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(&this->_spelAudioSlider, this->_pAudioSlider, this);
    v17 = StrToID(L"BrightnessSliderTrackFill");
    this->_pBrightnessSlider = (DirectUI::TouchSlider *)DirectUI::Element::FindDescendent(*p_pDuiHost, v17);
    v18 = StrToID(L"TouchSlider_Track");
    v19 = DirectUI::Element::FindDescendent(this->_pBrightnessSlider, v18);
    DirectUI::Element::SetActive(v19, 13);
    v20 = StrToID(L"TouchSlider_Thumb");
    v21 = DirectUI::Element::FindDescendent(this->_pBrightnessSlider, v20);
    DirectUI::Element::SetActive(v21, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(this->_pBrightnessSlider, 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(this->_pBrightnessSlider);
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(this->_pBrightnessSlider, 1);
    DirectUI::TouchSlider::SetRangeMin(this->_pBrightnessSlider, 0);
    DirectUI::TouchSlider::SetRangeMax(this->_pBrightnessSlider, 100);
    DirectUI::TouchSlider::SetStepCount(this->_pBrightnessSlider, 100);
    DirectUI::TouchSlider::RemoveRichDuiTooltip(this->_pBrightnessSlider);
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      &this->_spelBrightnessSlider,
      this->_pBrightnessSlider,
      this);
    v22 = StrToID(L"VolumeStatusElement");
    this->_pMuteArea = DirectUI::Element::FindDescendent(*p_pDuiHost, v22);
    v23 = StrToID(L"AutoLockIconElement");
    this->_peRotationLockIcon = DirectUI::Element::FindDescendent(*p_pDuiHost, v23);
    v24 = StrToID(L"AirplaneIconElement");
    this->_peAirplaneIcon = DirectUI::Element::FindDescendent(*p_pDuiHost, v24);
    v25 = StrToID(L"BrightnessIconElement");
    this->_peBrightnessIcon = DirectUI::Element::FindDescendent(*p_pDuiHost, v25);
    ptcElement = this->_ptcElement;
    if ( ptcElement )
      goto LABEL_9;
    ptcElement = (CTransportControlsElement *)operator new(0x78uLL, &std::nothrow);
    if ( ptcElement )
    {
      ptcElement->_peContainer = 0LL;
      ptcElement->__vftable = (CTransportControlsElement_vtbl *)CTransportControlsElement::`vftable';
      ptcElement->_peTextArtistName = 0LL;
      ptcElement->_peTextStreamName = 0LL;
      ptcElement->_peAlbumArt = 0LL;
      ptcElement->_peButtonPrevious = 0LL;
      ptcElement->_peButtonPlayPause = 0LL;
      ptcElement->_peButtonNext = 0LL;
      ptcElement->_peButtonSwitch = 0LL;
      *(_DWORD *)&ptcElement->_fVisible = 0;
      ptcElement->_fMouseDrag = 0;
      ptcElement->_pTCManager = 0LL;
      ptcElement->_pFlyout = this;
      ptcElement->_fWidthBefore = 0;
      ptcElement->_pShowingElement = 0LL;
    }
    else
    {
      ptcElement = 0LL;
    }
    this->_ptcElement = ptcElement;
    if ( ptcElement )
LABEL_9:
      Elements = CTransportControlsElement::LoadElements(ptcElement, (CDUIHost *)*p_pDuiHost);
    else
      Elements = -2147024882;
    CHardwareButtonFlyout::_SubscribeToLockScreenWNF(this);
    CHardwareButtonFlyout::SetBorder(this);
    if ( Elements >= 0 )
    {
LABEL_11:
      CHardwareButtonFlyout::SetActiveTime(this);
      v27 = (HWND__ *)SHCreateWorkerWindowW(TimerProc, -3LL, 0LL, 0LL, 0LL, 0LL);
      this->_hTimerWindow = v27;
      if ( !v27 )
        Elements = -2147024882;
      if ( Elements >= 0 )
      {
        SetLastError(0);
        if ( !SetWindowLongPtrW(this->_hTimerWindow, -21, (LONG_PTR)this) )
        {
          LastError = GetLastError();
          Elements = LastError;
          if ( LastError > 0 )
            Elements = (unsigned __int16)LastError | 0x80070000;
        }
        if ( Elements >= 0 )
        {
          Elements = CHardwareButtonFlyout::InitializeEndpointDevices(this);
          if ( Elements >= 0 )
          {
            Library = IsolationAwareLoadLibraryExW(v30, v29, v31);
            this->_hinstImageRes = Library;
            if ( !Library )
              Elements = -2147467259;
            if ( Elements >= 0 )
            {
              v33 = DirectUI::NativeHWNDHost::GetHWND(this->_pHost);
              WindowLongW = GetWindowLongW(v33, -20);
              hFlyoutWindow = this->_hFlyoutWindow;
              WindowLongW &= 0x400000u;
              this->_fBidi = WindowLongW != 0;
              Elements = CTransportControlsElement::Initialize(this->_ptcElement, hFlyoutWindow, WindowLongW != 0);
              if ( Elements >= 0 )
                this->_fInitialized = 1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)Elements;
}
