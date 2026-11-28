/*
 * XREFs of ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x18039E680
 * Callers:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x18039E50C (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18039E570 (-OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18039EE6C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1803A2A94 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$HardwareKeyPressed@AEAK_NAEA_N@MTCUITelemetry@@SAXAEAK$$QEA_NAEA_N@Z @ 0x18039C6C8 (--$HardwareKeyPressed@AEAK_NAEA_N@MTCUITelemetry@@SAXAEAK$$QEA_NAEA_N@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039F8CC (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x18039FF34 (-_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z.c)
 *     ?OnShowFlyout@CTransportControlsElement@@QEAAJK@Z @ 0x1803A20F4 (-OnShowFlyout@CTransportControlsElement@@QEAAJK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RefreshFlyoutWindow(CHardwareButtonFlyout *this, unsigned int a2)
{
  CTransportControlsElement *v4; // rcx
  bool v5; // zf
  bool v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  bool v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = a2;
  v4 = (CTransportControlsElement *)*((_QWORD *)this + 4);
  v5 = *((_BYTE *)this + 376) == 0;
  v6 = *((_BYTE *)v4 + 77);
  if ( v5 )
    CTransportControlsElement::OnShowFlyout(v4, a2);
  if ( !CHardwareButtonFlyout::_IsAppMediaCommand(v4, a2) || *(_BYTE *)(*((_QWORD *)this + 4) + 76LL) )
  {
    v8 = *(_BYTE *)(*((_QWORD *)this + 4) + 76LL);
    MTCUITelemetry::HardwareKeyPressed<unsigned long &,bool,bool &>(&v7, &v8, &v6);
    CHardwareButtonFlyout::StartDismissTimer(this);
  }
}
