/*
 * XREFs of ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1801C6BFC
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1800155A0 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitcherNotificationService::_OnAppRemovedFromSwitchers(
        CSwitcherNotificationService *this,
        IImmersiveApplication *pApp,
        SWITCHER_REMOVAL_REASON reason)
{
  const GUID *v6; // rbx
  __int64 v7; // rdi
  Microsoft::WRL::ComPtr<IAppSwitcherNotification> spListener; // [rsp+58h] [rbp+20h] BYREF

  if ( dword_180638610 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_180638610);
    if ( dword_180638610 == -1 )
    {
      rgListenerSIDs[0] = IID_IProjectionManager;
      rgListenerSIDs[1] = IID_IAppViewManager;
      Init_thread_footer(&dword_180638610);
    }
  }
  v6 = rgListenerSIDs;
  v7 = 2LL;
  do
  {
    spListener.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           v6,
           &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
           (void **)&spListener.ptr_) >= 0 )
      spListener.ptr_->OnAppRemovedFromSwitchers(spListener.ptr_, pApp, reason);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
    ++v6;
    --v7;
  }
  while ( v7 );
}
