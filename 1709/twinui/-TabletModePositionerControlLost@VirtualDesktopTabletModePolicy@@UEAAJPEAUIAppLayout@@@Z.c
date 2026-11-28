/*
 * XREFs of ?TabletModePositionerControlLost@VirtualDesktopTabletModePolicy@@UEAAJPEAUIAppLayout@@@Z @ 0x18044A860
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z @ 0x18044A8EC (-TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopTabletModePolicy::TabletModePositionerControlLost(
        VirtualDesktopTabletModePolicy *this,
        IAppLayout *appLayout)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+40h] [rbp+8h] BYREF

  this->m_lock.ptr_->AcquireExclusive(this->m_lock.ptr_, &exclusiveLock);
  if ( this->m_tabletModeState == TABLETMODESTATE_TABLETMODE
    && (this->m_tabletModeState = TABLETMODESTATE_DESKTOPMODE,
        v4 = VirtualDesktopTabletModePolicy::TransitionToDesktopMode(this, appLayout),
        v5 = v4,
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x49u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      v4);
  }
  else
  {
    v5 = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
  return v5;
}
