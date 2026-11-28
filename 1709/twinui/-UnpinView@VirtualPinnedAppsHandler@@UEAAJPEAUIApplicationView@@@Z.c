/*
 * XREFs of ?UnpinView@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180452D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180450628 (--1VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?StartActivity@VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ @ 0x180451188 (-StartActivity@VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ.c)
 *     ?Stop@VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180451B94 (-Stop@VirtualDesktopUnpinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplic.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualPinnedAppsHandler::UnpinView(VirtualPinnedAppsHandler *this, IApplicationView *view)
{
  bool v4; // r8
  unsigned int v5; // ebx
  IVirtualDesktopManagerPrivate *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+28h] [rbp-E0h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v11; // [rsp+30h] [rbp-D8h] BYREF
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  *(_QWORD *)&v11._hr = -2LL;
  this->m_lock.ptr_->AcquireExclusive(this->m_lock.ptr_, (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v11);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "VirtualDesktopUnpinWindowActivity",
    v4);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity::`vftable';
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity *)&activity.m_callbackHolder);
  if ( !this->m_desktopManager.ptr_->AreModificationsSuspendedInternal(this->m_desktopManager.ptr_) )
  {
    exclusiveLock.sync_ = 0LL;
    ptr = this->m_desktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&exclusiveLock);
    v7 = ptr->GetCurrentDesktopInternal(ptr, (IVirtualDesktop **)&exclusiveLock);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = this->m_visibilityPolicy.ptr_->UnpinView(
             this->m_visibilityPolicy.ptr_,
             view,
             (IVirtualDesktop *)exclusiveLock.sync_);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, view);
        v5 = v7;
        if ( v7 >= 0 )
        {
          VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity::Stop(
            (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity *)&activity.m_callbackHolder,
            view,
            (IVirtualDesktop *)exclusiveLock.sync_);
          v5 = 0;
          goto LABEL_11;
        }
        v8 = 166;
      }
      else
      {
        v8 = 165;
      }
    }
    else
    {
      v8 = 164;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      v7);
LABEL_11:
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&exclusiveLock);
    goto LABEL_12;
  }
  v5 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xA1u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
    -2147019873);
LABEL_12:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity::~VirtualDesktopUnpinWindowActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinWindowActivity *)&activity.m_callbackHolder);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  return v5;
}
