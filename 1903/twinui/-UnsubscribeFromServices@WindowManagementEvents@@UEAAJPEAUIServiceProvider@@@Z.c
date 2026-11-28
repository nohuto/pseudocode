/*
 * XREFs of ?UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803FCD00
 * Callers:
 *     <none>
 * Callees:
 *     ?ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ @ 0x1803FCA60 (-ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ.c)
 */

__int64 __fastcall WindowManagementEvents::UnsubscribeFromServices(
        WindowManagementEvents *this,
        IServiceProvider *__formal)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementEvents>_vtbl *v3; // rcx

  WindowManagementEvents::ShutdownTrustedComponentForegroundControl((WindowManagementEvents *)&this->_rgPublish._parrayT);
  v3 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementEvents>::IWindowManagementEvents::IUnknown::__vftable;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementEvents>::IWindowManagementEvents::IUnknown::__vftable = 0LL;
  DestroyWindow((HWND)v3);
  return 0LL;
}
