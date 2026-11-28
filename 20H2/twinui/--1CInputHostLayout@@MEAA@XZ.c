/*
 * XREFs of ??1CInputHostLayout@@MEAA@XZ @ 0x18026FCC8
 * Callers:
 *     ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x18026FEEC (--_GCInputHostLayout@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18000DFBC (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180019440 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180113A38 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CInputHostLayout::~CInputHostLayout(CInputHostLayout *this)
{
  void *v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rdi
  void *v5; // rcx
  unsigned __int64 v6; // rsi
  shell::TaskScheduler *v7; // rcx

  *(_QWORD *)this = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>'};
  *((_QWORD *)this + 4) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IInputHostLayout,IInputHostManager>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>'};
  *((_QWORD *)this + 9) = &CInputHostLayout::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 10) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 17) = &CInputHostLayout::`vftable'{for `IInputHostLayout'};
  *((_QWORD *)this + 18) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInputHostManager>'};
  v2 = (void *)*((_QWORD *)this + 38);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 38) = 0LL;
  }
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  v3 = (void *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 34) )
    {
      do
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(*((_QWORD *)this + 33) + 8 * v4++));
      while ( v4 < *((_QWORD *)this + 34) );
      v3 = (void *)*((_QWORD *)this + 33);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 33) = 0LL;
  }
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v5 = (void *)*((_QWORD *)this + 28);
  if ( v5 )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 29) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 28) + 8 * v6++));
      while ( v6 < *((_QWORD *)this + 29) );
      v5 = (void *)*((_QWORD *)this + 28);
    }
    CoTaskMemFree(v5);
    *((_QWORD *)this + 28) = 0LL;
  }
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  v7 = (shell::TaskScheduler *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v7 )
    shell::TaskScheduler::`scalar deleting destructor'(v7);
  *((_DWORD *)this + 39) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CInputHostLayout *)((char *)this + 72));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CInputHostLayout *)((char *)this + 32));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
