/*
 * XREFs of ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1804B6668
 * Callers:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B50B0 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1804B6CDC (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180169FD8 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18016AF98 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_1748e024aa5468a898ef84c132285dd8___ @ 0x1804B2A44 (DirectUI--SimpleTimer--SetHandler__lambda_1748e024aa5468a898ef84c132285dd8___.c)
 *     WPP_SF_g @ 0x1804B7370 (WPP_SF_g.c)
 */

void __fastcall DevicesUI::_StartPopupDismissTimer(DevicesUI *this, float flDuration)
{
  DirectUI::SimpleTimer *v3; // rax
  DirectUI::SimpleTimer *v4; // rdi
  DirectUI::SimpleTimer *obj; // rsi
  DirectUI::SimpleTimer *v6; // rax
  unsigned __int16 v7; // dx
  const _GUID *v8; // r8
  HWND__ *hwndMsgProxy; // [rsp+40h] [rbp+8h] BYREF

  if ( !this->_spPopupDismissTimer._obj )
  {
    v3 = (DirectUI::SimpleTimer *)operator new(0x18uLL, &std::nothrow);
    v4 = v3;
    if ( v3 )
    {
      v3->_hAction = 0LL;
      v3->_pInvoker = 0LL;
      *(_QWORD *)&v3->_flDuration = LODWORD(flDuration);
    }
    else
    {
      v4 = 0LL;
    }
    obj = this->_spPopupDismissTimer._obj;
    this->_spPopupDismissTimer._obj = 0LL;
    if ( obj )
    {
      DirectUI::SimpleTimer::Stop(obj);
      operator delete(obj->_pInvoker);
      operator delete(obj);
    }
    this->_spPopupDismissTimer._obj = v4;
    if ( v4 )
    {
      hwndMsgProxy = this->_hwndMsgProxy;
      DirectUI::SimpleTimer::SetHandler__lambda_1748e024aa5468a898ef84c132285dd8___(
        (const DevicesUI::_StartPopupDismissTimer::__l8::<lambda_1748e024aa5468a898ef84c132285dd8> *)v4,
        &hwndMsgProxy);
    }
  }
  v6 = this->_spPopupDismissTimer._obj;
  if ( v6 )
  {
    v6->_flDuration = flDuration;
    DirectUI::SimpleTimer::DelayedStart(this->_spPopupDismissTimer._obj, this->_spPopupDismissTimer._obj->_flDuration);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_g(*((_QWORD *)WPP_GLOBAL_Control + 12), v7, v8, flDuration);
    }
  }
}
