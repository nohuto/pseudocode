/*
 * XREFs of ??0CImmersiveShellComponent@@QEAA@XZ @ 0x18005EF40
 * Callers:
 *     ??0CImmersiveShellComponentWithSite@@QEAA@XZ @ 0x18005EEFC (--0CImmersiveShellComponentWithSite@@QEAA@XZ.c)
 *     ??0CKeyboardOcclusionMitigation@@QEAA@XZ @ 0x1800615DC (--0CKeyboardOcclusionMitigation@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveShellComponent::CImmersiveShellComponent(CImmersiveShellComponent *this)
{
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable = (CImmersiveShellComponent_vtbl *)CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *)FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this->_rgPublish._parray = 0LL;
  this->_rgPublish._celem = 0LL;
  this->_rgPublish._parrayT = 0LL;
  this->_rgPublish._celemCapacity = 0LL;
}
