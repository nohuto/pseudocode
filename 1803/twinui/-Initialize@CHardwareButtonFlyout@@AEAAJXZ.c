/*
 * XREFs of ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x18039D6D8
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18039EE6C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18039CD64 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18039D098 (-Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x18039DB9C (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18039E6F4 (-Register@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@D.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039ED0C (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039ED3C (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x18039FF4C (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     IsolationAwareLoadLibraryExW @ 0x1803A051C (IsolationAwareLoadLibraryExW.c)
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x1803A18E8 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x1803A19A0 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::Initialize(CHardwareButtonFlyout *this)
{
  signed int Elements; // ebx
  DirectUI::Element **v3; // rsi
  HWND HWND; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  struct DirectUI::Element *v7; // r9
  struct HGADGET__ *DisplayNode; // rax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rax
  signed int LastError; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 Library; // rax
  HWND v31; // rax
  LONG WindowLongW; // eax
  HWND v33; // rdx
  unsigned int v35; // [rsp+58h] [rbp+10h] BYREF

  Elements = 0;
  if ( (int)DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register() < 0 )
    goto LABEL_11;
  v3 = (DirectUI::Element **)((char *)this + 48);
  HWND = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 5));
  Elements = CDUIHost::Create(HWND, v5, v6, v7, &v35, (struct DirectUI::Element **)this + 6);
  if ( Elements >= 0 )
  {
    *((_QWORD *)*v3 + 52) = this;
    DirectUI::Element::SetActive(*v3, 3);
    DirectUI::Element::SetVisible(*v3, 1);
    DirectUI::Element::EnableUiaEvents(*v3, 1);
    DirectUI::NativeHWNDHost::Host(*((DirectUI::NativeHWNDHost **)this + 5), *v3);
    DisplayNode = DirectUI::Element::GetDisplayNode(*v3);
    AddLayeredRef(DisplayNode);
    DirectUI::Element::EndDefer(*v3, v35);
    v9 = StrToID(L"AudioSliderTrackFill");
    *((_QWORD *)this + 27) = DirectUI::Element::FindDescendent(*v3, v9);
    v10 = StrToID(L"TouchSlider_Track");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 27), v10);
    DirectUI::Element::SetActive(Descendent, 13);
    v12 = StrToID(L"TouchSlider_Thumb");
    v13 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 27), v12);
    DirectUI::Element::SetActive(v13, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 27), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 27));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 27), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 27), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 27), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 27), 100);
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 224,
      *((DirectUI::Element **)this + 27),
      (__int64)this);
    v14 = StrToID(L"BrightnessSliderTrackFill");
    *((_QWORD *)this + 32) = DirectUI::Element::FindDescendent(*v3, v14);
    v15 = StrToID(L"TouchSlider_Track");
    v16 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 32), v15);
    DirectUI::Element::SetActive(v16, 13);
    v17 = StrToID(L"TouchSlider_Thumb");
    v18 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 32), v17);
    DirectUI::Element::SetActive(v18, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 32), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 32));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 32), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 32), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 32), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 32), 100);
    DirectUI::TouchSlider::RemoveRichDuiTooltip(*((DirectUI::TouchSlider **)this + 32));
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 264,
      *((DirectUI::Element **)this + 32),
      (__int64)this);
    v19 = StrToID(L"VolumeStatusElement");
    *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(*v3, v19);
    v20 = StrToID(L"AutoLockIconElement");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(*v3, v20);
    v21 = StrToID(L"AirplaneIconElement");
    *((_QWORD *)this + 39) = DirectUI::Element::FindDescendent(*v3, v21);
    v22 = StrToID(L"BrightnessIconElement");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(*v3, v22);
    v23 = StrToID(L"FlyoutTooltip");
    v24 = DirectUI::Element::FindDescendent(*v3, v23);
    v25 = (_QWORD *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 41) = v24;
    if ( !v25 )
    {
      v25 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v25 )
      {
        v25[1] = 0LL;
        *v25 = &CTransportControlsElement::`vftable';
        v25[2] = 0LL;
        v25[3] = 0LL;
        v25[4] = 0LL;
        v25[5] = 0LL;
        v25[6] = 0LL;
        v25[7] = 0LL;
        v25[8] = 0LL;
        *((_DWORD *)v25 + 19) = 0;
        *((_BYTE *)v25 + 80) = 0;
        v25[11] = 0LL;
        v25[12] = this;
        *((_DWORD *)v25 + 26) = 0;
        v25[14] = 0LL;
      }
      else
      {
        v25 = 0LL;
      }
      *((_QWORD *)this + 4) = v25;
    }
    Elements = v25 == 0LL ? 0x8007000E : 0;
    if ( v25 )
      Elements = CTransportControlsElement::LoadElements((CTransportControlsElement *)v25, *v3);
    CHardwareButtonFlyout::_SubscribeToLockScreenWNF(this);
    CHardwareButtonFlyout::SetBorder(this);
    if ( Elements >= 0 )
    {
LABEL_11:
      CHardwareButtonFlyout::SetActiveTime(this);
      v26 = SHCreateWorkerWindowW(TimerProc, -3LL, 0LL);
      *((_QWORD *)this + 8) = v26;
      if ( !v26 )
        Elements = -2147024882;
      if ( Elements >= 0 )
      {
        SetLastError(0);
        if ( !SetWindowLongPtrW(*((HWND *)this + 8), -21, (LONG_PTR)this) )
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
            Library = IsolationAwareLoadLibraryExW(v29, v28);
            *((_QWORD *)this + 14) = Library;
            if ( !Library )
              Elements = -2147467259;
            if ( Elements >= 0 )
            {
              v31 = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 5));
              WindowLongW = GetWindowLongW(v31, -20);
              v33 = (HWND)*((_QWORD *)this + 7);
              WindowLongW &= 0x400000u;
              *((_DWORD *)this + 93) = WindowLongW != 0;
              Elements = CTransportControlsElement::Initialize(
                           *((CTransportControlsElement **)this + 4),
                           v33,
                           WindowLongW != 0);
              if ( Elements >= 0 )
                *((_BYTE *)this + 200) = 1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)Elements;
}
