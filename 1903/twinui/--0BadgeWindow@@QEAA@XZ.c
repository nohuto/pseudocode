/*
 * XREFs of ??0BadgeWindow@@QEAA@XZ @ 0x1801FD0D8
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x1801FCFDC (--$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWin.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall BadgeWindow::BadgeWindow(BadgeWindow *this)
{
  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IBadgeWindow>::IBadgeWindow::IUnknown::__vftable = (BadgeWindow_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindow>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_hwnd = 0LL;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindow>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IBadgeWindow>::IBadgeWindow::IUnknown::__vftable = (BadgeWindow_vtbl *)BadgeWindow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindow>'};
  this->CWRLImpWndProc<BadgeWindow>::__vftable = (CWRLImpWndProc<BadgeWindow>_vtbl *)BadgeWindow::`vftable'{for `CWRLImpWndProc<BadgeWindow>'};
  this->m_interactionHandler.ptr_ = 0LL;
  *(_QWORD *)&this->m_position.windowRect.left = 0LL;
  *(_QWORD *)&this->m_position.windowRect.right = 0LL;
  *(_QWORD *)&this->m_position.state = 0LL;
  this->m_position.mirrored = 0;
  this->m_position.scaleFactor = 100;
  this->m_enterpriseIdText._pszStringData = 0LL;
  this->m_enterpriseIdText._cchStringData = 0LL;
  this->m_enterpriseIdText._cchStringDataCapacity = 0LL;
  this->m_textFont.m_ptr = 0LL;
  this->m_glyphFont.m_ptr = 0LL;
  this->m_moving = 0;
  this->m_keyDown = 0;
  *(_WORD *)&this->m_leftButtonDown = 0;
  this->m_mousePosition = 0LL;
  this->m_bitMDLFont.m_ptr = 0LL;
}
