/*
 * XREFs of ?_RemoveDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ @ 0x18044BC68
 * Callers:
 *     ?HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18044B9A0 (-HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopHotkeyHandler::_RemoveDesktop(CVirtualDesktopHotkeyHandler *this)
{
  IVirtualDesktopManagerPrivate *ptr; // rbx
  HRESULT v3; // eax
  HRESULT v4; // ebx
  int v5; // esi
  IVirtualDesktopManagerPrivate *v6; // rbx
  IVirtualDesktopManagerPrivate *v7; // rbx
  HRESULT v8; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> spFallbackDesktop; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> spCurrentDesktop; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+70h] [rbp+30h] BYREF

  this->_spLock.ptr_->AcquireExclusive(this->_spLock.ptr_, &lock);
  spCurrentDesktop.ptr_ = 0LL;
  ptr = this->_spDesktopManager.ptr_;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spCurrentDesktop);
  v3 = ptr->GetCurrentDesktopInternal(ptr, &spCurrentDesktop.ptr_);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = 0;
    spFallbackDesktop.ptr_ = 0LL;
    v6 = this->_spDesktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spFallbackDesktop);
    v4 = v6->GetAdjacentDesktopInternal(v6, spCurrentDesktop.ptr_, 6u, &spFallbackDesktop.ptr_);
    if ( v4 == -2147316575 )
    {
      v5 = 1;
      v7 = this->_spDesktopManager.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spFallbackDesktop);
      v4 = v7->GetAdjacentDesktopInternal(v7, spCurrentDesktop.ptr_, 5u, &spFallbackDesktop.ptr_);
    }
    if ( v4 >= 0 )
    {
      v8 = this->_spSwitchAnimator.ptr_->RemoveCurrentDesktop(
             this->_spSwitchAnimator.ptr_,
             spCurrentDesktop.ptr_,
             spFallbackDesktop.ptr_,
             (VirtualDesktopSwitchDirection)v5);
      v4 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x54u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
          v8);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x53u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
        v4);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spFallbackDesktop);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x48u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
      v3);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spCurrentDesktop);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return (unsigned int)v4;
}
