/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180088B94
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180009128 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180085CF0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBackstackManager::_CleanupAppStateOnRemoval(
        CBackstackManager *this,
        IImmersiveApplication *pImmApp,
        SWITCHER_REMOVAL_REASON reason,
        bool fNotify)
{
  IAppSwitcherNotificationService *ptr; // rcx
  unsigned __int64 i; // rbx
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
        spListener.ptr_->OnAppRemovedFromBackstack(spListener.ptr_, pImmApp, reason);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spListener);
    }
  }
  ptr = this->_spSwitcherNotificationService.ptr_;
  if ( ptr )
    ptr->OnAppRemovedFromSwitcher(ptr, pImmApp, ASF_SWITCHLIST, reason);
}
