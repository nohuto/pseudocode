/*
 * XREFs of ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180403B70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180120874 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x18029ACD4 (-SetBrightness@CBacklightController@@QEAAJE@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180405AB4 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1804070A0 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1804081BC (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 */

void __fastcall CDUIHost::OnEvent(CDUIHost *this, DirectUI::Event *pEvent)
{
  bool v2; // cf
  bool v3; // zf
  unsigned __int16 ID; // bx
  __int64 v7; // rcx
  int peTarget; // edx
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  __int64 v11; // rcx
  CEndpointMonitor *v12; // rbx
  CHardwareButtonFlyout *v13; // rcx
  tagRECT prcDisplay; // [rsp+20h] [rbp-10h] BYREF
  CEndpointMonitor *pAudioDevice; // [rsp+58h] [rbp+28h] BYREF
  UID *(__fastcall *rhs)(UID *); // [rsp+60h] [rbp+30h] BYREF

  v2 = pEvent->nStage < 2;
  v3 = pEvent->nStage == 2;
  LOBYTE(pAudioDevice) = 0;
  if ( v2 )
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==(&pEvent->uidType, &rhs) )
    {
      v13 = *(CHardwareButtonFlyout **)&this[1]._bytes_0[16];
      *(_QWORD *)&prcDisplay.left = 0LL;
      *(_QWORD *)&prcDisplay.right = 0LL;
      CHardwareButtonFlyout::ThemeChange(v13, &prcDisplay);
      return;
    }
  }
  else if ( v3 )
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchSlider::SliderUpdated;
    if ( operator==(&pEvent->uidType, &rhs) )
    {
      ID = DirectUI::Element::GetID(pEvent->peTarget);
      if ( ID == (unsigned __int16)StrToID(L"BrightnessSliderTrackFill") )
      {
        v7 = *(_QWORD *)&this[1]._bytes_0[16];
        peTarget = (int)pEvent[1].peTarget;
        if ( peTarget != *(unsigned __int8 *)(v7 + 252) )
        {
          *(_BYTE *)(v7 + 253) = peTarget;
          CBacklightController::SetBrightness(*(CBacklightController **)(v7 + 424), peTarget);
        }
        return;
      }
      v9 = DirectUI::Element::GetID(pEvent->peTarget);
      if ( v9 == (unsigned __int16)StrToID(L"AudioSliderTrackFill") )
      {
        v11 = *(_QWORD *)&this[1]._bytes_0[16];
        v12 = *(CEndpointMonitor **)(v11 + 416);
        pAudioDevice = v12;
        if ( !v12 || v12->fRemoved )
        {
          CEndpointManager::GetDefaultEndpoint(*(CEndpointManager **)(v11 + 24), &pAudioDevice);
          v12 = pAudioDevice;
        }
        if ( v12 && !v12->fRemoved )
        {
          ((void (__fastcall *)(IAudioEndpointVolume *, __int64, GUID *))v12->pEndpointVolume->SetMasterVolumeLevelScalar)(
            v12->pEndpointVolume,
            v10,
            &CEndpointMonitor::s_guidAudioFlyout);
          ((void (__fastcall *)(IAudioEndpointVolume *, bool))v12->pEndpointVolume->SetMute)(
            v12->pEndpointVolume,
            LODWORD(pEvent[1].peTarget) == 0);
        }
        return;
      }
    }
  }
  CTransportControlsElement::OnEvent(
    *(CTransportControlsElement **)(*(_QWORD *)&this[1]._bytes_0[16] + 72LL),
    pEvent,
    (bool *)&pAudioDevice);
  if ( !(_BYTE)pAudioDevice )
    DirectUI::TouchHWNDElement::OnEvent((DirectUI::TouchHWNDElement *)this, pEvent);
}
