/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18025B580
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_b0056bb5bcdfec49c588c30e2f33b173_::operator() @ 0x18025964C (_lambda_b0056bb5bcdfec49c588c30e2f33b173_--operator().c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18025B500 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x180263A4C (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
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
  wil::details::ScopeExitFn<<lambda_b0056bb5bcdfec49c588c30e2f33b173> > scopeExit; // [rsp+28h] [rbp-20h] BYREF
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3DCu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v8);
  scopeExit.m_shouldRun = 0;
  lambda_b0056bb5bcdfec49c588c30e2f33b173_::operator()(&scopeExit);
  return v9;
}
