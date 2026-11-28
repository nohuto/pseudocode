/*
 * XREFs of ??0UIElementSnapshot@@QEAA@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@Z @ 0x180246790
 * Callers:
 *     ??$make_shared@VUIElementSnapshot@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@YA?AV?$shared_ptr@VUIElementSnapshot@@@0@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x180246690 (--$make_shared@VUIElementSnapshot@@AEBV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV-$sha.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetProcessId@UIElementSnapshot@@UEBAKXZ @ 0x180246E70 (-GetProcessId@UIElementSnapshot@@UEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall UIElementSnapshot::UIElementSnapshot(
        UIElementSnapshot *this,
        const Microsoft::WRL::ComPtr<IUIAutomationElement> *automationElement,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *parentSnapshot)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *p_m_automationElement; // rcx
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  this->__vftable = (UIElementSnapshot_vtbl *)IUIElementSnapshot::`vftable';
  this->_Wptr._Ptr = 0LL;
  this->_Wptr._Rep = 0LL;
  this->__vftable = (UIElementSnapshot_vtbl *)UIElementSnapshot::`vftable';
  p_m_automationElement = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->m_automationElement;
  p_m_automationElement->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)automationElement->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(p_m_automationElement);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&this->m_parentSnapshot,
    parentSnapshot);
  if ( parentSnapshot->_Ptr )
  {
    v6 = (unsigned int)parentSnapshot->_Ptr->GetImagePath(parentSnapshot->_Ptr);
    if ( UIElementSnapshot::GetProcessId(this) != v6 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        0x22u,
        "shell\\twinui\\stringfeedback\\lib\\uielementsnapshot.cpp");
  }
}
