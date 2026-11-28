/*
 * XREFs of ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800357A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180021350 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 *     ?OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800352B0 (-OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800354F0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180035A70 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@.c)
 *     ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z @ 0x18004DF30 (-ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z.c)
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x18006A720 (-ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x18006A810 (-ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopApplicationViewEventListener::OnApplicationViewChanged(
        CVirtualDesktopApplicationViewEventListener *this,
        IApplicationView *pView,
        __int64 change,
        IUnknown *__formal)
{
  CVirtualDesktopLock *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *AcquireExclusive)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *); // r8
  CVirtualDesktopManager *v9; // rcx
  __int64 (__fastcall *OnViewRemovedInternal)(CVirtualDesktopManager *, IApplicationView *); // rax
  HRESULT v11; // eax
  unsigned int v12; // ebx
  HRESULT v13; // eax
  unsigned int v14; // esi
  CVirtualDesktopLock *v15; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *v16)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *); // r8
  VirtualPinnedAppsHandler *v17; // rcx
  HRESULT (__fastcall *ViewAddedInternal)(VirtualPinnedAppsHandler *, IApplicationView *); // rax
  HRESULT v19; // eax
  VirtualDesktopWindowMoveManager *v20; // rsi
  ULONGLONG TickCount64; // r8
  int v22; // eax
  CVirtualDesktopManager *v23; // rcx
  __int64 (__fastcall *OnViewAddedInternal)(CVirtualDesktopManager *, CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_04a6a94a78bd37d9e3ffe9176a102bf7> *); // rax
  HRESULT v25; // eax
  VirtualPinnedAppsHandler *v26; // rcx
  HRESULT (__fastcall *ViewAppIdChangedInternal)(VirtualPinnedAppsHandler *, IApplicationView *); // rax
  HRESULT v28; // eax
  CVirtualDesktopLock *v29; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *v30)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *); // r8
  CVirtualDesktopForegroundPolicy *v31; // rcx
  IVirtualDesktopSwitchAnimator *v32; // r8
  CVirtualDesktopManager *v33; // rdx
  __int64 (__fastcall *ForegroundViewChanged)(CVirtualDesktopForegroundPolicy *, CVirtualDesktopManager *, IVirtualDesktopSwitchAnimator *, IApplicationView *); // rax
  HRESULT v35; // eax
  HRESULT v36; // eax
  HRESULT v37; // eax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp-10h] BYREF
  __int64 v39; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+8h]
  int fShowInSwitchers; // [rsp+60h] [rbp+20h] BYREF

  v39 = -2LL;
  if ( (_DWORD)change )
  {
    if ( (_DWORD)change == 1 )
    {
      ptr = (CVirtualDesktopLock *)this->_spLock.ptr_;
      AcquireExclusive = (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *))ptr->AcquireExclusive;
      if ( AcquireExclusive == CVirtualDesktopLock::AcquireExclusive )
        CVirtualDesktopLock::AcquireExclusive(ptr, &lock);
      else
        ((void (__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *), IUnknown *))ptr->AcquireExclusive)(
          ptr,
          &lock,
          AcquireExclusive,
          __formal);
      v9 = (CVirtualDesktopManager *)this->_spDesktopManager.ptr_;
      OnViewRemovedInternal = (__int64 (__fastcall *)(CVirtualDesktopManager *, IApplicationView *))v9->OnViewRemovedInternal;
      if ( OnViewRemovedInternal == CVirtualDesktopManager::OnViewRemovedInternal )
        v11 = CVirtualDesktopManager::OnViewRemovedInternal(v9, pView);
      else
        v11 = OnViewRemovedInternal(v9, pView);
      v12 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x49u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          v11);
    }
    else
    {
      if ( (_DWORD)change == 5 )
      {
        v26 = (VirtualPinnedAppsHandler *)this->_spPinnedApps.ptr_;
        if ( !v26 )
          return 0LL;
        ViewAppIdChangedInternal = (HRESULT (__fastcall *)(VirtualPinnedAppsHandler *, IApplicationView *))v26->ViewAppIdChangedInternal;
        v28 = ViewAppIdChangedInternal == VirtualPinnedAppsHandler::ViewAppIdChangedInternal
            ? VirtualPinnedAppsHandler::ViewAppIdChangedInternal(v26, pView)
            : ((__int64 (__fastcall *)(VirtualPinnedAppsHandler *, IApplicationView *, __int64, IUnknown *))ViewAppIdChangedInternal)(
                v26,
                pView,
                change,
                __formal);
        v12 = v28;
        if ( v28 >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x5Au,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          v28);
        return v12;
      }
      if ( (int)change <= 6 )
        return 0LL;
      if ( (int)change > 8 )
      {
        if ( (_DWORD)change != 10 )
        {
          if ( (_DWORD)change == 11 )
          {
            ((void (__fastcall *)(IVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *, __int64, IUnknown *))this->_spLock.ptr_->AcquireExclusive)(
              this->_spLock.ptr_,
              &lock,
              change,
              __formal);
            v36 = this->_spDesktopManager.ptr_->OnViewRemovedFromSwitchersInternal(this->_spDesktopManager.ptr_, pView);
            v12 = v36;
            if ( v36 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x44u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
                v36);
          }
          else
          {
            if ( (_DWORD)change != 17 )
              return 0LL;
            ((void (__fastcall *)(IVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *, __int64, IUnknown *))this->_spLock.ptr_->AcquireExclusive)(
              this->_spLock.ptr_,
              &lock,
              change,
              __formal);
            v37 = this->_spDesktopManager.ptr_->ViewOwnerChangedInternal(this->_spDesktopManager.ptr_, pView);
            v12 = v37;
            if ( v37 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x54u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
                v37);
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
          return v12;
        }
        goto LABEL_21;
      }
      v29 = (CVirtualDesktopLock *)this->_spLock.ptr_;
      v30 = (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *))v29->AcquireExclusive;
      if ( v30 == CVirtualDesktopLock::AcquireExclusive )
        CVirtualDesktopLock::AcquireExclusive(v29, &lock);
      else
        ((void (__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *), IUnknown *))v29->AcquireExclusive)(
          v29,
          &lock,
          v30,
          __formal);
      v31 = (CVirtualDesktopForegroundPolicy *)this->_spForegroundPolicy.ptr_;
      v32 = this->_spSwitchAnimator.ptr_;
      v33 = (CVirtualDesktopManager *)this->_spDesktopManager.ptr_;
      ForegroundViewChanged = (__int64 (__fastcall *)(CVirtualDesktopForegroundPolicy *, CVirtualDesktopManager *, IVirtualDesktopSwitchAnimator *, IApplicationView *))v31->ForegroundViewChanged;
      if ( ForegroundViewChanged == CVirtualDesktopForegroundPolicy::ForegroundViewChanged )
        v35 = CVirtualDesktopForegroundPolicy::ForegroundViewChanged(v31, v33, v32, pView);
      else
        v35 = ForegroundViewChanged(v31, v33, v32, pView);
      v12 = v35;
      if ( v35 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4Fu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
          v35);
    }
    if ( lock.sync_ )
      ReleaseSRWLockExclusive(lock.sync_);
    return v12;
  }
  v13 = ((__int64 (__fastcall *)(IApplicationView *, int *, __int64, IUnknown *))pView->GetShowInSwitchers)(
          pView,
          &fShowInSwitchers,
          change,
          __formal);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( !fShowInSwitchers )
      return 0LL;
LABEL_21:
    v15 = (CVirtualDesktopLock *)this->_spLock.ptr_;
    v16 = (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *))v15->AcquireExclusive;
    if ( v16 == CVirtualDesktopLock::AcquireExclusive )
      CVirtualDesktopLock::AcquireExclusive(v15, &lock);
    else
      ((void (__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *)(CVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *), IUnknown *))v15->AcquireExclusive)(
        v15,
        &lock,
        v16,
        __formal);
    v17 = (VirtualPinnedAppsHandler *)this->_spPinnedApps.ptr_;
    if ( v17
      && ((ViewAddedInternal = (HRESULT (__fastcall *)(VirtualPinnedAppsHandler *, IApplicationView *))v17->ViewAddedInternal,
           ViewAddedInternal != VirtualPinnedAppsHandler::ViewAddedInternal)
        ? (v19 = ViewAddedInternal(v17, pView))
        : (v19 = VirtualPinnedAppsHandler::ViewAddedInternal(v17, pView)),
          v14 = v19,
          v19 < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x38u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
        v19);
    }
    else
    {
      v20 = (VirtualDesktopWindowMoveManager *)this->_spWindowMoveManager.ptr_;
      TickCount64 = GetTickCount64();
      if ( (HRESULT (__fastcall *)(VirtualDesktopWindowMoveManager *, IApplicationView *, unsigned __int64))v20->ApplicationViewShown == VirtualDesktopWindowMoveManager::ApplicationViewShown )
        v22 = VirtualDesktopWindowMoveManager::ApplicationViewShown(v20, pView, TickCount64);
      else
        v22 = v20->ApplicationViewShown(v20, pView, TickCount64);
      if ( v22 >= 0 )
      {
        v14 = 0;
      }
      else
      {
        v23 = (CVirtualDesktopManager *)this->_spDesktopManager.ptr_;
        OnViewAddedInternal = (__int64 (__fastcall *)(CVirtualDesktopManager *, CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_04a6a94a78bd37d9e3ffe9176a102bf7> *))v23->OnViewAddedInternal;
        if ( OnViewAddedInternal == CVirtualDesktopManager::OnViewAddedInternal )
          v25 = CVirtualDesktopManager::OnViewAddedInternal(
                  v23,
                  (CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_04a6a94a78bd37d9e3ffe9176a102bf7> *)pView);
        else
          v25 = OnViewAddedInternal(
                  v23,
                  (CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_04a6a94a78bd37d9e3ffe9176a102bf7> *)pView);
        v14 = v25;
        if ( v25 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x3Du,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
            v25);
      }
    }
    if ( lock.sync_ )
      ReleaseSRWLockExclusive(lock.sync_);
    return v14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2Fu,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapplicationvieweventlistener.cpp",
    v13);
  return v14;
}
