/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x1800155E8
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x1800156D0 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180057970 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1800155A0 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18001D910 (-OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCH.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBackstackManager::_CleanupAppStateOnRemoval(
        CBackstackManager *this,
        IImmersiveApplication *pImmApp,
        SWITCHER_REMOVAL_REASON reason,
        bool fNotify)
{
  IAppSwitcherNotificationService *ptr; // rcx
  __int64 (__fastcall *OnAppRemovedFromSwitcher)(CSwitcherNotificationService *, IImmersiveApplication *, APP_SWITCHER_FLAGS, SWITCHER_REMOVAL_REASON); // rax
  unsigned __int64 i; // rbx
  HRESULT (__fastcall *OnAppRemovedFromBackstack)(IImmersiveBackstackNotification *, IImmersiveApplication *, SWITCHER_REMOVAL_REASON); // rax
  Microsoft::WRL::ComPtr<IImmersiveBackstackNotification> spListener; // [rsp+40h] [rbp+8h] BYREF

  if ( fNotify )
  {
    for ( i = 0LL; i < 2; ++i )
    {
      spListener.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spListener);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             rgBackstackListenerSID[i].ref,
             &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
             (void **)&spListener.ptr_) >= 0 )
      {
        OnAppRemovedFromBackstack = spListener.ptr_->OnAppRemovedFromBackstack;
        if ( (char *)OnAppRemovedFromBackstack == (char *)CIconicRepresentationLoader::OnAppRemovedFromBackstack )
          CIconicRepresentationLoader::OnAppRemovedFromBackstack(
            (CIconicRepresentationLoader *)spListener.ptr_,
            pImmApp,
            reason);
        else
          OnAppRemovedFromBackstack(spListener.ptr_, pImmApp, reason);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spListener);
    }
  }
  ptr = this->_spSwitcherNotificationService.ptr_;
  if ( ptr )
  {
    OnAppRemovedFromSwitcher = (__int64 (__fastcall *)(CSwitcherNotificationService *, IImmersiveApplication *, APP_SWITCHER_FLAGS, SWITCHER_REMOVAL_REASON))ptr->OnAppRemovedFromSwitcher;
    if ( OnAppRemovedFromSwitcher == CSwitcherNotificationService::OnAppRemovedFromSwitcher )
      CSwitcherNotificationService::OnAppRemovedFromSwitcher(
        (CSwitcherNotificationService *)ptr,
        pImmApp,
        ASF_SWITCHLIST,
        reason);
    else
      OnAppRemovedFromSwitcher((CSwitcherNotificationService *)ptr, pImmApp, ASF_SWITCHLIST, reason);
  }
}
