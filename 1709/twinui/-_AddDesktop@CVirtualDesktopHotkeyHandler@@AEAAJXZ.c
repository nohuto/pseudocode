/*
 * XREFs of ?_AddDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ @ 0x18044BA2C
 * Callers:
 *     ?HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18044B9A0 (-HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopHotkeyHandler::_AddDesktop(CVirtualDesktopHotkeyHandler *this)
{
  IVirtualDesktopManagerPrivate *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> spNewDesktop; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+48h] [rbp+10h] BYREF

  this->_spLock.ptr_->AcquireExclusive(this->_spLock.ptr_, &lock);
  spNewDesktop.ptr_ = 0LL;
  ptr = this->_spDesktopManager.ptr_;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spNewDesktop);
  v3 = ptr->CreateDesktopInternal(ptr, &spNewDesktop.ptr_);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = this->_spSwitchAnimator.ptr_->SwitchDesktop(this->_spSwitchAnimator.ptr_, spNewDesktop.ptr_, Left);
    v4 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x40u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
        v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Fu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
      v3);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spNewDesktop);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v4;
}
