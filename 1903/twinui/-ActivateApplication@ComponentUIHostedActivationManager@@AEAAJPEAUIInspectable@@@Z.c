/*
 * XREFs of ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180321A8C
 * Callers:
 *     _lambda_0567833dd07c617561446ff60756e860_::operator() @ 0x1803218A8 (_lambda_0567833dd07c617561446ff60756e860_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x18022449C (-ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@.c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x1802248F8 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180323A30 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBu.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::ActivateApplication(
        ComponentUIHostedActivationManager *this,
        IInspectable *windowFactory)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // eax
  HRESULT ActivationManagerAndSetProperties; // eax
  unsigned int v9; // edx
  _GUID m_componentSiteId; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> aamshim; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedPropSet; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs> cUIPrivActivationArgs; // [rsp+98h] [rbp+38h] BYREF

  cUIPrivActivationArgs.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&cUIPrivActivationArgs);
  v4 = this->m_activatedEventArgs.ptr_->QueryInterface(
         this->m_activatedEventArgs.ptr_,
         &GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d,
         (void **)&cUIPrivActivationArgs);
  v5 = v4;
  if ( v4 >= 0 )
  {
    m_componentSiteId = this->m_componentSiteId;
    v4 = ((__int64 (__fastcall *)(Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs *, _GUID *))cUIPrivActivationArgs.ptr_->put_ComponentSiteId)(
           cUIPrivActivationArgs.ptr_,
           &m_componentSiteId);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 352;
      goto LABEL_5;
    }
    serializedPropSet.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedPropSet);
    v7 = ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(this, &serializedPropSet.ptr_);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x163u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
LABEL_15:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedPropSet);
      goto LABEL_16;
    }
    aamshim.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aamshim);
    ActivationManagerAndSetProperties = CoCreateActivationManagerAndSetProperties(serializedPropSet.ptr_, &aamshim.ptr_);
    v5 = ActivationManagerAndSetProperties;
    if ( ActivationManagerAndSetProperties >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_coreApplicationComponentAsInspectable);
      ActivationManagerAndSetProperties = ActivateApplicationReturnsAppForExperienceBootstrapping(
                                            aamshim.ptr_,
                                            this->m_applicationId._pszStringData,
                                            windowFactory,
                                            this->m_contractId._pszStringData,
                                            this->m_activatedEventArgs.ptr_,
                                            this->m_activationOptions,
                                            &this->m_coreApplicationComponentAsInspectable.ptr_);
      v5 = ActivationManagerAndSetProperties;
      if ( ActivationManagerAndSetProperties >= 0 )
      {
        v5 = 0;
        goto LABEL_14;
      }
      v9 = 369;
    }
    else
    {
      v9 = 358;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      ActivationManagerAndSetProperties);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&aamshim);
    goto LABEL_15;
  }
  v6 = 348;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v4);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&cUIPrivActivationArgs);
  return v5;
}
