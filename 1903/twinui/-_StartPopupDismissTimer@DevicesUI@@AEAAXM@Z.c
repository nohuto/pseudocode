/*
 * XREFs of ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x18045AE1C
 * Callers:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180459A30 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x18045B4E8 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011A764 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011B97C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_10b35170a084e1fd081d981a196d1358___ @ 0x1804570A0 (DirectUI--SimpleTimer--SetHandler__lambda_10b35170a084e1fd081d981a196d1358___.c)
 *     WPP_SF_g @ 0x18045BBD4 (WPP_SF_g.c)
 */

void __fastcall DevicesUI::_StartPopupDismissTimer(DevicesUI *this, float flDuration)
{
  DirectUI::SimpleTimer *obj; // rbx
  DirectUI::SimpleTimer *v4; // rax
  DirectUI::SimpleTimer *v5; // rbx
  DirectUI::SimpleTimer *v6; // rsi
  unsigned __int16 v7; // dx
  const _GUID *v8; // r8
  HWND__ *hwndMsgProxy; // [rsp+40h] [rbp+8h] BYREF

  obj = this->_spPopupDismissTimer._obj;
  if ( obj )
    goto LABEL_9;
  v4 = (DirectUI::SimpleTimer *)operator new(0x18uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4->_hAction = 0LL;
    v4->_pInvoker = 0LL;
    *(_QWORD *)&v4->_flDuration = LODWORD(flDuration);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = this->_spPopupDismissTimer._obj;
  this->_spPopupDismissTimer._obj = 0LL;
  if ( v6 )
  {
    DirectUI::SimpleTimer::Stop(v6);
    operator delete(v6->_pInvoker);
    operator delete(v6);
  }
  this->_spPopupDismissTimer._obj = v5;
  if ( v5 )
  {
    hwndMsgProxy = this->_hwndMsgProxy;
    DirectUI::SimpleTimer::SetHandler__lambda_10b35170a084e1fd081d981a196d1358___(
      (const DevicesUI::_StartPopupDismissTimer::__l8::<lambda_10b35170a084e1fd081d981a196d1358> *)v5,
      &hwndMsgProxy);
    obj = this->_spPopupDismissTimer._obj;
    if ( obj )
    {
LABEL_9:
      obj->_flDuration = flDuration;
      DirectUI::SimpleTimer::DelayedStart(this->_spPopupDismissTimer._obj, this->_spPopupDismissTimer._obj->_flDuration);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_g(*((_QWORD *)WPP_GLOBAL_Control + 12), v7, v8, flDuration);
      }
    }
  }
}
