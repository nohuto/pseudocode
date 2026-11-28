/*
 * XREFs of ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x180012D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180012EC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800131B8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind.c)
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800154D0 (-DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::Initialize(DragViewEventSource *this, IDragViewEventHandler *pHandler)
{
  Microsoft::WRL::ComPtr<IDragViewTracker> *p_spTracker; // rbx
  IDragViewTracker *ptr; // rcx
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  Windows::UI::ViewManagement::IApplicationViewTransferContextStatics *v10; // rdi
  wil::ReportingKind v11; // edx
  bool v12; // cl
  unsigned __int64 v13; // r8
  IDragViewEventHandler *v14; // rcx
  unsigned int v16; // edx
  Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IApplicationViewTransferContextStatics> applicationViewTransferContextStatics; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v18; // [rsp+28h] [rbp-40h] BYREF
  __int64 v19; // [rsp+30h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v19 = -2LL;
  p_spTracker = &this->_spTracker;
  ptr = this->_spTracker.ptr_;
  if ( ptr )
  {
    p_spTracker->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = DragViewTracker_CreateInstance((const _GUID *)ptr, (void **)&p_spTracker->ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x156u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", Instance);
    return v7;
  }
  applicationViewTransferContextStatics.ptr_ = 0LL;
  v20.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v20,
    RuntimeClass_Windows_UI_ViewManagement_ApplicationViewTransferContext,
    0x39u,
    0x38u);
  hstr = v20.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationViewTransferContextStatics);
  ActivationFactory = RoGetActivationFactory(
                        hstr,
                        &GUID_15a89d92_dd79_4b0b_bc47_d5f195f14661,
                        &applicationViewTransferContextStatics);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v16 = 346;
  }
  else
  {
    v10 = applicationViewTransferContextStatics.ptr_;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &this->_acceptedFormatForViews,
      0LL);
    ActivationFactory = v10->get_DataPackageFormatId(v10, &this->_acceptedFormatForViews.m_ptr);
    v7 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      LOBYTE(v11) = 3;
      wil::Feature<__WilFeatureTraits_Feature_TabShell>::ReportUsageToService(v12, v11, v13);
      if ( this->_spHandler.ptr_ != pHandler )
      {
        v18.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pHandler;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
        v14 = this->_spHandler.ptr_;
        this->_spHandler.ptr_ = pHandler;
        if ( v14 )
          v14->Release(v14);
      }
      v7 = 0;
      goto LABEL_10;
    }
    v16 = 350;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v16, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", ActivationFactory);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationViewTransferContextStatics);
  return v7;
}
