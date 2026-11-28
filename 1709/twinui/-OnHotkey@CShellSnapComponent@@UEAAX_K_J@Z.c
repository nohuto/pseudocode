/*
 * XREFs of ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z @ 0x1803EB620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CShellSnapComponent::OnHotkey(CShellSnapComponent *this, unsigned __int64 wparam, __int64 lparam)
{
  int v3; // esi
  unsigned int v4; // r14d
  HWND ForegroundWindow; // rbp
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *v7; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> spViewForeground; // [rsp+68h] [rbp+20h] BYREF

  v3 = lparam;
  v4 = wparam;
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 32LL))(*(_QWORD *)&this->gap10) )
    {
      spViewForeground.ptr_ = 0LL;
      v7 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewForeground);
      if ( (*((int (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>_vtbl *, HWND, Microsoft::WRL::ComPtr<IApplicationView> *))v7->QueryInterface
            + 6))(
             v7,
             ForegroundWindow,
             &spViewForeground) < 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewForeground);
        return;
      }
      (*(void (__fastcall **)(_QWORD, IApplicationView *))(**(_QWORD **)&this->gap10 + 40LL))(
        *(_QWORD *)&this->gap10,
        spViewForeground.ptr_);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewForeground);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)&this->gap10 + 24LL))(
      *(_QWORD *)&this->gap10,
      HIWORD(v3),
      (unsigned __int16)v3,
      v4);
  }
}
