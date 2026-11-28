/*
 * XREFs of ??1CEdgeUiDeviceManager@@EEAA@XZ @ 0x1801F2E48
 * Callers:
 *     ??_ECEdgeUiDeviceManager@@EEAAPEAXI@Z @ 0x1801F2F6C (--_ECEdgeUiDeviceManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponent@@@Details@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180113748 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCImmersive.c)
 *     ??_G?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18013DAD8 (--_G-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall CEdgeUiDeviceManager::~CEdgeUiDeviceManager(CEdgeUiDeviceManager *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IEdgeUiDeviceManager,IEdgeUiDeviceManagerInternal>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveWindowMessageNotification,IEdgeUiDeviceManager,IEdgeUiDeviceManagerInternal>>'};
  *((_QWORD *)this + 3) = &CEdgeUiDeviceManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CEdgeUiDeviceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CEdgeUiDeviceManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,IEdgeUiDeviceManager,IEdgeUiDeviceManagerInternal>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveWindowMessageNotification,IEdgeUiDeviceManager,IEdgeUiDeviceManagerInternal>>'};
  *((_QWORD *)this + 12) = &CEdgeUiDeviceManager::`vftable'{for `IEdgeUiDeviceManager'};
  *((_QWORD *)this + 13) = &CEdgeUiDeviceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiDeviceManagerInternal>'};
  v2 = (void *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 16) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectionContext>::`scalar deleting destructor'((__int64 *)(*((_QWORD *)this + 15)
                                                                                           + 8 * v3++));
      while ( v3 < *((_QWORD *)this + 16) );
      v2 = (void *)*((_QWORD *)this + 15);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 29) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent>>((CEdgeUiDeviceManager *)((char *)this + 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
