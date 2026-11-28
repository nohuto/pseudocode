/*
 * XREFs of ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803CF240
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803D0C7C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1803CE774 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1803CEB18 (-Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803CF818 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803D037C (-Register@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@D.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803D0AD8 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803D0B10 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803D2058 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     IsolationAwareLoadLibraryExW @ 0x1803D26FC (IsolationAwareLoadLibraryExW.c)
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z @ 0x1803D3C44 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x1803D3CF4 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::Initialize(CHardwareButtonFlyout *this)
{
  int Elements; // ebx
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
  _QWORD *v23; // rax
  __int64 v24; // rax
  signed int LastError; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 Library; // rax
  HWND v29; // rax
  LONG WindowLongW; // eax
  HWND v31; // rdx
  unsigned int v33; // [rsp+58h] [rbp+10h] BYREF

  Elements = 0;
  if ( (int)DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register() < 0 )
    goto LABEL_11;
  v3 = (DirectUI::Element **)((char *)this + 88);
  HWND = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 10));
  Elements = CDUIHost::Create(HWND, v5, v6, v7, &v33, (struct DirectUI::Element **)this + 11);
  if ( Elements >= 0 )
  {
    *((_QWORD *)*v3 + 53) = this;
    DirectUI::Element::SetActive(*v3, 3);
    DirectUI::Element::SetVisible(*v3, 1);
    DirectUI::Element::EnableUiaEvents(*v3, 1);
    DirectUI::NativeHWNDHost::Host(*((DirectUI::NativeHWNDHost **)this + 10), *v3);
    DisplayNode = DirectUI::Element::GetDisplayNode(*v3);
    AddLayeredRef(DisplayNode);
    DirectUI::Element::EndDefer(*v3, v33);
    v9 = StrToID(L"AudioSliderTrackFill");
    *((_QWORD *)this + 32) = DirectUI::Element::FindDescendent(*v3, v9);
    v10 = StrToID(L"TouchSlider_Track");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 32), v10);
    DirectUI::Element::SetActive(Descendent, 13);
    v12 = StrToID(L"TouchSlider_Thumb");
    v13 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 32), v12);
    DirectUI::Element::SetActive(v13, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 32), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 32));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 32), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 32), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 32), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 32), 100);
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 264,
      *((DirectUI::Element **)this + 32),
      (__int64)this);
    v14 = StrToID(L"BrightnessSliderTrackFill");
    *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(*v3, v14);
    v15 = StrToID(L"TouchSlider_Track");
    v16 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 37), v15);
    DirectUI::Element::SetActive(v16, 13);
    v17 = StrToID(L"TouchSlider_Thumb");
    v18 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 37), v17);
    DirectUI::Element::SetActive(v18, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 37), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 37));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 37), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 37), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 37), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 37), 100);
    DirectUI::TouchSlider::RemoveRichDuiTooltip(*((DirectUI::TouchSlider **)this + 37));
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 304,
      *((DirectUI::Element **)this + 37),
      (__int64)this);
    v19 = StrToID(L"VolumeStatusElement");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(*v3, v19);
    v20 = StrToID(L"AutoLockIconElement");
    *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(*v3, v20);
    v21 = StrToID(L"AirplaneIconElement");
    *((_QWORD *)this + 44) = DirectUI::Element::FindDescendent(*v3, v21);
    v22 = StrToID(L"BrightnessIconElement");
    *((_QWORD *)this + 45) = DirectUI::Element::FindDescendent(*v3, v22);
    v23 = (_QWORD *)*((_QWORD *)this + 9);
    if ( v23 )
      goto LABEL_9;
    v23 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v23 )
    {
      v23[1] = 0LL;
      *v23 = &CTransportControlsElement::`vftable';
      v23[2] = 0LL;
      v23[3] = 0LL;
      v23[4] = 0LL;
      v23[5] = 0LL;
      v23[6] = 0LL;
      v23[7] = 0LL;
      v23[8] = 0LL;
      *((_DWORD *)v23 + 19) = 0;
      *((_BYTE *)v23 + 80) = 0;
      v23[11] = 0LL;
      v23[12] = this;
      *((_DWORD *)v23 + 26) = 0;
      v23[14] = 0LL;
    }
    else
    {
      v23 = 0LL;
    }
    *((_QWORD *)this + 9) = v23;
    if ( v23 )
LABEL_9:
      Elements = CTransportControlsElement::LoadElements((CTransportControlsElement *)v23, *v3);
    else
      Elements = -2147024882;
    CHardwareButtonFlyout::_SubscribeToLockScreenWNF(this);
    CHardwareButtonFlyout::SetBorder(this);
    if ( Elements >= 0 )
    {
LABEL_11:
      CHardwareButtonFlyout::SetActiveTime(this);
      v24 = SHCreateWorkerWindowW(TimerProc, -3LL, 0LL);
      *((_QWORD *)this + 13) = v24;
      if ( !v24 )
        Elements = -2147024882;
      if ( Elements >= 0 )
      {
        SetLastError(0);
        if ( !SetWindowLongPtrW(*((HWND *)this + 13), -21, (LONG_PTR)this) )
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
            Library = IsolationAwareLoadLibraryExW(v27, v26);
            *((_QWORD *)this + 19) = Library;
            if ( !Library )
              Elements = -2147467259;
            if ( Elements >= 0 )
            {
              v29 = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 10));
              WindowLongW = GetWindowLongW(v29, -20);
              v31 = (HWND)*((_QWORD *)this + 12);
              WindowLongW &= 0x400000u;
              *((_DWORD *)this + 101) = WindowLongW != 0;
              Elements = CTransportControlsElement::Initialize(
                           *((CTransportControlsElement **)this + 9),
                           v31,
                           WindowLongW != 0);
              if ( Elements >= 0 )
                *((_BYTE *)this + 240) = 1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)Elements;
}
