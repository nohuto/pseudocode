/*
 * XREFs of ??1CSettingsFlow@@MEAA@XZ @ 0x1802F87B4
 * Callers:
 *     ??_GCSettingsFlow@@MEAAPEAXI@Z @ 0x1802F8AA0 (--_GCSettingsFlow@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponent@@@Details@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18009B804 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCImmersive.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1802F8B7C (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F8DB8 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSettingsFlow::~CSettingsFlow(CSettingsFlow *this)
{
  unsigned int v2; // edx
  UIThreadInvoker *v3; // rcx
  void *v4; // rcx

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISettingsFlow>>'};
  *((_QWORD *)this + 3) = &CSettingsFlow::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISettingsFlow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISettingsFlow>>'};
  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((char *)this + 136);
  v3 = (UIThreadInvoker *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    UIThreadInvoker::`scalar deleting destructor'(v3, v2);
    *((_QWORD *)this + 14) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    SetEvent(v4);
    CloseHandle(*((HANDLE *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 13);
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((char *)this + 136);
  *((_DWORD *)this + 25) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>((CSettingsFlow *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
