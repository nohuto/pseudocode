/*
 * XREFs of ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1804047A0
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180404130 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180404D68 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x1804043AC (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 *     ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x180404CC0 (-SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToAudioChangeNotification(
        CHardwareButtonFlyout *this,
        CEndpointMonitor *pCurrentMonitor,
        int fIgnoreSliderDrag)
{
  IAudioEndpointVolume *pEndpointVolume; // rcx
  unsigned int v7; // esi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  CHardwareButtonFlyout *v10; // rcx
  DirectUI::TouchSlider *pAudioSlider; // rdx
  DirectUI::Element *v12; // r14
  int v13; // edi
  const wchar_t *v14; // r8
  DirectUI::TouchSlider *v15; // rcx
  DirectUI::Element *pMuteArea; // rcx
  CHardwareButtonFlyout *v17; // rcx
  CHardwareButtonFlyout *v18; // rcx
  float v19; // [rsp+20h] [rbp-A9h] BYREF
  int v20; // [rsp+24h] [rbp-A5h] BYREF
  wchar_t szVolumeMuteBuffer[8]; // [rsp+28h] [rbp-A1h] BYREF
  wchar_t szVolumeTextBuffer[8]; // [rsp+38h] [rbp-91h] BYREF
  WCHAR szVolumeLevelBuffer[20]; // [rsp+48h] [rbp-81h] BYREF
  wchar_t szPercentageBuffer[64]; // [rsp+70h] [rbp-59h] BYREF

  memset_0(szVolumeLevelBuffer, 0, 0x20uLL);
  this->_fAudioNotificationReceived = 1;
  pEndpointVolume = pCurrentMonitor->pEndpointVolume;
  memset(szVolumeTextBuffer, 0, sizeof(szVolumeTextBuffer));
  memset(szVolumeMuteBuffer, 0, sizeof(szVolumeMuteBuffer));
  v19 = 0.0;
  pEndpointVolume->GetMasterVolumeLevelScalar(pEndpointVolume, &v19);
  pCurrentMonitor->pEndpointVolume->GetMute(pCurrentMonitor->pEndpointVolume, &v20);
  v7 = (int)((float)(v19 * 100.0) + 0.5);
  v8 = StrToID(L"AudioSliderContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v8);
  pAudioSlider = this->_pAudioSlider;
  v12 = Descendent;
  v13 = v20;
  if ( pAudioSlider )
  {
    v14 = L"Mute";
    if ( !v20 )
      v14 = L"UnMute";
    CHardwareButtonFlyout::SetElementCustomString(v10, pAudioSlider, v14);
  }
  StringCchPrintfW(szVolumeTextBuffer, 8uLL, (wchar_t *)L"%d", v7);
  v15 = this->_pAudioSlider;
  if ( v15 )
  {
    DirectUI::TouchSlider::SetThumbValue(v15, v7, 0);
    DirectUI::Element::SetAccValue(this->_pAudioSlider, szVolumeTextBuffer);
    if ( fIgnoreSliderDrag )
      DirectUI::TouchSlider::CancelCurrentDrag(this->_pAudioSlider);
  }
  pMuteArea = this->_pMuteArea;
  if ( pMuteArea )
  {
    if ( v13 )
    {
      DirectUI::Element::SetContentString(pMuteArea, word_18054501C);
      LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2267u, szVolumeMuteBuffer, 8);
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        v17,
        this->_pMuteArea,
        szVolumeMuteBuffer,
        this->s_pszVolumeUiaNotificationEventActivityId);
    }
    else
    {
      DirectUI::Element::SetContentString(pMuteArea, szVolumeTextBuffer);
      LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2268u, szVolumeMuteBuffer, 8);
    }
    DirectUI::Element::SetAccValue(this->_pMuteArea, szVolumeMuteBuffer);
  }
  if ( v12 )
  {
    LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2269u, szVolumeLevelBuffer, 16);
    memset_0(szPercentageBuffer, 0, sizeof(szPercentageBuffer));
    StringCchPrintfW(szPercentageBuffer, 0x40uLL, szVolumeLevelBuffer, v7);
    DirectUI::Element::SetAccValue(v12, szPercentageBuffer);
    if ( !v13 )
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        v18,
        v12,
        szPercentageBuffer,
        this->s_pszVolumeUiaNotificationEventActivityId);
  }
  this->_fLastMute = v13;
  this->_iLastAudioPercentage = v7;
  this->_pCurrentAudioEndpoint = pCurrentMonitor;
}
