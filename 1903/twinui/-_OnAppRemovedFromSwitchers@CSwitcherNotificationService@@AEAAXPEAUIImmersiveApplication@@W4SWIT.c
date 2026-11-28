/*
 * XREFs of ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18017C0CC
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18006B100 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitcherNotificationService::_OnAppRemovedFromSwitchers(
        CSwitcherNotificationService *this,
        IImmersiveApplication *pApp,
        SWITCHER_REMOVAL_REASON reason)
{
  const GUID *v6; // rbx
  __int64 v7; // rdi
  Microsoft::WRL::ComPtr<IAppSwitcherNotification> spListener; // [rsp+58h] [rbp+20h] BYREF

  if ( dword_1805D9DD4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D9DD4);
    if ( dword_1805D9DD4 == -1 )
    {
      rgListenerSIDs[0] = IID_IProjectionManager;
      rgListenerSIDs[1] = IID_IAppViewManager;
      Init_thread_footer(&dword_1805D9DD4);
    }
  }
  v6 = rgListenerSIDs;
  v7 = 2LL;
  do
  {
    spListener.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spListener);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           v6,
           &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
           (void **)&spListener.ptr_) >= 0 )
      spListener.ptr_->OnAppRemovedFromSwitchers(spListener.ptr_, pApp, reason);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spListener);
    ++v6;
    --v7;
  }
  while ( v7 );
}
