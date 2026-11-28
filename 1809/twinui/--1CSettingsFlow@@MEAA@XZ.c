/*
 * XREFs of ??1CSettingsFlow@@MEAA@XZ @ 0x1803593C0
 * Callers:
 *     ??_GCSettingsFlow@@MEAAPEAXI@Z @ 0x18035972C (--_GCSettingsFlow@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800847C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponent@@@Details@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800F0CDC (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCImmersive.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1803598A4 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 */

void __fastcall CSettingsFlow::~CSettingsFlow(CSettingsFlow *this)
{
  unsigned int v2; // edx
  CAgileObjectContainer *v3; // rcx
  UIThreadInvoker *v4; // rcx
  void *v5; // rcx
  CAgileObjectContainer *v6; // rcx

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISettingsFlow>>'};
  *((_QWORD *)this + 3) = &CSettingsFlow::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISettingsFlow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISettingsFlow>>'};
  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  v3 = (CAgileObjectContainer *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    *((_QWORD *)this + 17) = 0LL;
    CAgileObjectContainer::Release(v3);
  }
  v4 = (UIThreadInvoker *)*((_QWORD *)this + 14);
  if ( v4 )
  {
    UIThreadInvoker::`scalar deleting destructor'(v4, v2);
    *((_QWORD *)this + 14) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 15);
  if ( v5 )
  {
    SetEvent(v5);
    CloseHandle(*((HANDLE *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 13);
  v6 = (CAgileObjectContainer *)*((_QWORD *)this + 17);
  if ( v6 )
  {
    *((_QWORD *)this + 17) = 0LL;
    CAgileObjectContainer::Release(v6);
  }
  *((_DWORD *)this + 25) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>((CSettingsFlow *)((char *)this + 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
