/*
 * XREFs of ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180408D50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180121654 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x180299AB4 (-SetBrightness@CBacklightController@@QEAAJE@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18040AC94 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x18040C280 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x18040D39C (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 */

void __fastcall CDUIHost::OnEvent(CDUIHost *this, struct DirectUI::Event *a2)
{
  bool v2; // cf
  bool v3; // zf
  unsigned __int16 ID; // bx
  __int64 v7; // rcx
  int v8; // edx
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct CEndpointMonitor *v12; // rbx
  CHardwareButtonFlyout *v13; // rcx
  struct tagRECT v14; // [rsp+20h] [rbp-10h] BYREF
  struct CEndpointMonitor *v15; // [rsp+58h] [rbp+28h] BYREF
  __int64 (__fastcall *v16)(char *); // [rsp+60h] [rbp+30h] BYREF

  v2 = *((_DWORD *)a2 + 5) < 2u;
  v3 = *((_DWORD *)a2 + 5) == 2;
  LOBYTE(v15) = 0;
  if ( v2 )
  {
    v16 = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==((_QWORD *)a2 + 1, &v16) )
    {
      v13 = (CHardwareButtonFlyout *)*((_QWORD *)this + 53);
      *(_QWORD *)&v14.left = 0LL;
      *(_QWORD *)&v14.right = 0LL;
      CHardwareButtonFlyout::ThemeChange(v13, &v14);
      return;
    }
  }
  else if ( v3 )
  {
    v16 = (__int64 (__fastcall *)(char *))DirectUI::TouchSlider::SliderUpdated;
    if ( operator==((_QWORD *)a2 + 1, &v16) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"BrightnessSliderTrackFill") )
      {
        v7 = *((_QWORD *)this + 53);
        v8 = *((_DWORD *)a2 + 8);
        if ( v8 != *(unsigned __int8 *)(v7 + 252) )
        {
          *(_BYTE *)(v7 + 253) = v8;
          CBacklightController::SetBrightness(*(CBacklightController **)(v7 + 424), v8);
        }
        return;
      }
      v9 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v9 == (unsigned __int16)StrToID(L"AudioSliderTrackFill") )
      {
        v11 = *((_QWORD *)this + 53);
        v12 = *(struct CEndpointMonitor **)(v11 + 416);
        v15 = v12;
        if ( !v12 || *((_BYTE *)v12 + 8) )
        {
          CEndpointManager::GetDefaultEndpoint(*(CEndpointManager **)(v11 + 24), &v15);
          v12 = v15;
        }
        if ( v12 && !*((_BYTE *)v12 + 8) )
        {
          (*(void (__fastcall **)(_QWORD, __int64, GUID *))(**((_QWORD **)v12 + 3) + 56LL))(
            *((_QWORD *)v12 + 3),
            v10,
            &CEndpointMonitor::s_guidAudioFlyout);
          (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)v12 + 3) + 112LL))(
            *((_QWORD *)v12 + 3),
            *((_DWORD *)a2 + 8) == 0);
        }
        return;
      }
    }
  }
  CTransportControlsElement::OnEvent(*(CTransportControlsElement **)(*((_QWORD *)this + 53) + 72LL), a2, (bool *)&v15);
  if ( !(_BYTE)v15 )
    DirectUI::TouchHWNDElement::OnEvent(this, a2);
}
