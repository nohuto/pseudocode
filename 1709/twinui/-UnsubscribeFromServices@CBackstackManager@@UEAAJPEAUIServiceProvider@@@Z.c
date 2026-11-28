/*
 * XREFs of ?UnsubscribeFromServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801C5F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::UnsubscribeFromServices(
        CBackstackManager *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IDesktopVisibilityService> spDesktopVisibility; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)&this->gap80 )
  {
    spDesktopVisibility.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           (void **)&spDesktopVisibility) >= 0 )
      ((void (__fastcall *)(IDesktopVisibilityService *, _QWORD))spDesktopVisibility.ptr_->RegisterForDesktopVisibilityChanges)(
        spDesktopVisibility.ptr_,
        *(unsigned int *)&this->gap80);
    *(_DWORD *)&this->gap80 = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
  }
  if ( this->refcount_ )
  {
    spDesktopVisibility.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveSystemMode,
           &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
           (void **)&spDesktopVisibility) >= 0 )
      spDesktopVisibility.ptr_->UnregisterForDesktopVisibilityChanges(spDesktopVisibility.ptr_, this->refcount_);
    this->refcount_ = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibility);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDesktopVisibilityChangesNotification,IAppSwitcherNotification>);
  return 0LL;
}
