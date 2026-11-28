/*
 * XREFs of ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801ED7F0
 * Callers:
 *     ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompShellTabThumbnail@@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA39C (--$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800581AC (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ??$?4UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800939C0 (--$-4UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180095880 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180172FE4 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     wil::run_when_complete_nothrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail____lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail___ @ 0x1801EAAB0 (wil--run_when_complete_nothrow_IUnknown_Windows--Internal--ComposableShell--Tabs--TabThumbnail__.c)
 *     ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z @ 0x1801EBEC0 (-CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z.c)
 *     ?GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801EC4BC (-GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompShellTabThumbnail::RuntimeClassInitialize(
        CDCompShellTabThumbnail *this,
        DCompShellTabThumbnailInfo *thumbnailInfo,
        tagSIZE *size,
        tagRECT *sourceRect,
        IDCompThumbnailParent *visualParent,
        ISwitchThumbnailDeviceManager *deviceManager,
        ISwitchThumbnailFactory *factory)
{
  ISwitchThumbnailDeviceManager *v10; // r12
  IInAppBackHandlerNotifications *v11; // rax
  IPriviledgedPositioner *v12; // rax
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v13; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Tabs::IShellTab> *p_tab; // rdi
  Windows::Internal::ComposableShell::Tabs::IShellTab *ptr; // rax
  Windows::Internal::ComposableShell::Tabs::IShellTab *v16; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_controller; // r14
  IImmersiveWindowManager *v18; // rbx
  HRESULT v19; // eax
  HRESULT v20; // ebx
  Windows::Internal::ComposableShell::Tabs::IShellTab *v21; // rcx
  unsigned int v23; // edx
  __m128 v24; // xmm6
  __m128 v25; // xmm7
  ITabControllerInternal *v26; // rbx
  HRESULT v27; // eax
  unsigned int v28; // edx
  Windows::Internal::ComposableShell::Tabs::IShellTab *v29; // rcx
  tagSIZE v30; // [rsp+48h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v31; // [rsp+50h] [rbp-39h] BYREF
  CDCompShellTabThumbnail::RuntimeClassInitialize::__l2::<lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c> onComplete; // [rsp+58h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v33; // [rsp+68h] [rbp-21h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+47h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> > operation; // [rsp+D8h] [rbp+4Fh] BYREF
  DCompShellTabThumbnailInfo *v36; // [rsp+E0h] [rbp+57h]
  tagSIZE *desiredSize; // [rsp+E8h] [rbp+5Fh]

  desiredSize = size;
  v36 = thumbnailInfo;
  onComplete.__this = (CDCompShellTabThumbnail *const)-2LL;
  v10 = deviceManager;
  v11 = (IInAppBackHandlerNotifications *)deviceManager->GetCompositor(deviceManager);
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications> *)&this->m_compositor,
    v11);
  v12 = (IPriviledgedPositioner *)v10->GetD2DDevice(v10);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(
    (Microsoft::WRL::ComPtr<IPriviledgedPositioner> *)&this->m_d2dDevice,
    v12);
  v13 = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v10->GetDevice(v10);
  Microsoft::WRL::ComPtr<IUnknown>::operator=<IServiceProvider>(
    (Microsoft::WRL::ComPtr<IUnknown> *)&this->_spDevice,
    v13);
  this->m_hostWindow.Value = (unsigned int)thumbnailInfo->destinationWindow;
  p_tab = &thumbnailInfo->tab;
  ptr = 0LL;
  if ( &v31 != (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&thumbnailInfo->tab )
  {
    ptr = p_tab->ptr_;
    p_tab->ptr_ = 0LL;
  }
  v16 = this->m_tab.ptr_;
  this->m_tab.ptr_ = ptr;
  if ( v16 )
    v16->Release(v16);
  p_controller = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&thumbnailInfo->controller;
  v18 = p_controller->ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_controller);
  v19 = v18->QueryInterface(v18, &GUID_f4802347_0e7c_4380_ae07_b47ff6237e09, (void **)&this->m_controller.ptr_);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x900u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_controller);
    v21 = p_tab->ptr_;
    if ( !p_tab->ptr_ )
      return (unsigned int)v20;
    p_tab->ptr_ = 0LL;
LABEL_8:
    v21->Release(v21);
    return (unsigned int)v20;
  }
  v20 = CDCompShellTabThumbnail::GetSize(this, desiredSize, sourceRect, &v30);
  if ( v20 < 0 )
  {
    v23 = 2307;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v20);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_controller);
    v21 = p_tab->ptr_;
    if ( !p_tab->ptr_ )
      return (unsigned int)v20;
    p_tab->ptr_ = 0LL;
    goto LABEL_8;
  }
  v20 = this->m_tab.ptr_->get_BackgroundColor(this->m_tab.ptr_, (Windows::UI::Color *)&deviceManager);
  if ( v20 < 0 )
  {
    v23 = 2311;
    goto LABEL_12;
  }
  v20 = CDCompShellTabThumbnail::CreatePlaceholderVisual(this, (Windows::UI::Color)deviceManager, &v30);
  if ( v20 < 0 )
  {
    v23 = 2312;
    goto LABEL_12;
  }
  v24 = (__m128)COERCE_UNSIGNED_INT((float)v30.cx);
  v25 = (__m128)COERCE_UNSIGNED_INT((float)v30.cy);
  operation.ptr_ = 0LL;
  v26 = this->m_controller.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&operation);
  v27 = ((__int64 (__fastcall *)(ITabControllerInternal *, Windows::Internal::ComposableShell::Tabs::IShellTab *, Windows::UI::Composition::ICompositor *, ID2D1Device *, unsigned int, unsigned __int64, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> > *))v26->GetTabThumbnailVisualAsync)(
          v26,
          this->m_tab.ptr_,
          this->m_compositor.ptr_,
          this->m_d2dDevice.ptr_,
          this->m_hostWindow.Value,
          _mm_unpacklo_ps(v24, v25).m128_u64[0],
          &operation);
  v20 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x90Cu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v27);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&operation);
    goto LABEL_13;
  }
  v31.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v31);
  onComplete.strongThis.ptr_ = this;
  v33.ptr_ = (IImmersiveWindowManager *)this;
  v31.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v31);
  v20 = wil::run_when_complete_nothrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail____lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail___(
          operation.ptr_,
          (CDCompShellTabThumbnail::RuntimeClassInitialize::__l2::<lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c> *)&onComplete.strongThis);
  if ( v20 < 0 )
  {
    v28 = 2325;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    goto LABEL_21;
  }
  v20 = CDCompAbstractThumbnail::RuntimeClassInitialize(this, (Geometry::CSize *)&v30, visualParent, v10, factory);
  if ( v20 < 0 )
  {
    v28 = 2327;
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&operation);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_controller);
  v29 = p_tab->ptr_;
  if ( p_tab->ptr_ )
  {
    p_tab->ptr_ = 0LL;
    v29->Release(v29);
  }
  return 0LL;
}
