/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180222AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___::_ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___ @ 0x1800BBA74 (wil--details--ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___--_ScopeExitFn__lambda_354e.c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180222A40 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18022BF44 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::PositionFlyout(
        CharmsBarStyleFlyoutExperienceManager *this,
        const Windows::Foundation::Rect *trayItemRect,
        const Windows::Foundation::Size *experienceWindowSize)
{
  bool v6; // di
  SingleViewLightDismissHelper *p_lightDismissHelper; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  wil::details::ScopeExitFn<<lambda_354eba07a18d83c3689e6c45e194f0d0> > scopeExit; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0;
  if ( (this->_flyoutDismissFlags & 0x10) != 0 )
  {
    p_lightDismissHelper = &this->_lightDismissHelper;
    if ( p_lightDismissHelper->_lightDismissProvider.ptr_ )
    {
      if ( p_lightDismissHelper->_dwLightDismissCookie )
      {
        v6 = 1;
        SingleViewLightDismissHelper::UnregisterWithLightDismiss(p_lightDismissHelper);
      }
    }
  }
  scopeExit.m_exitFunctor.__this = this;
  scopeExit.m_exitFunctor.lightDismissUnregistered = v6;
  scopeExit.m_shouldRun = 1;
  v8 = CBaseTrayFlyoutExperienceManager::PositionFlyout(this, trayItemRect, experienceWindowSize);
  v9 = v8;
  if ( v8 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3DDu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v8);
  wil::details::ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___::_ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___((__int64)&scopeExit);
  return v9;
}
