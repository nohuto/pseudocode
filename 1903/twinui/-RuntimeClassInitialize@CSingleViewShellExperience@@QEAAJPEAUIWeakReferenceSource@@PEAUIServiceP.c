/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x18006C988
 * Callers:
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800294A4 (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180058350 (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180058574 (-RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A438 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18005A81C (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180061AB8 (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208F70 (-Initialize@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x18020BC20 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180213F4C (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x1802218C0 (-Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x18006AE9C (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::RuntimeClassInitialize(
        CSingleViewShellExperience *this,
        CDataTransferBrokerCallbacks *weakrefSource,
        IServiceProvider *pServiceProvider,
        Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization *aumid,
        HSTRING__ *experience)
{
  HRESULT v8; // ebx
  Microsoft::WRL::WeakRef *v9; // rax
  wistd::unique_ptr<SingleViewShellExperiencePersonality,wistd::default_delete<SingleViewShellExperiencePersonality> > *p_m_personality; // r14
  EventRegistrationToken *p_token; // rsi
  HRESULT v13; // eax
  void *v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization> customizer; // [rsp+30h] [rbp-40h] BYREF
  HSTRING__ *str[2]; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  str[1] = (HSTRING__ *)-2LL;
  customizer.ptr_ = aumid;
  str[0] = experience;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&this->_aumid, (HSTRING__ *const *)&customizer);
  if ( v8 < 0 )
  {
    v15 = 58;
    goto LABEL_21;
  }
  v8 = Microsoft::WRL::Wrappers::HString::Set(&this->_experience, str);
  if ( v8 < 0 )
  {
    v15 = 59;
    goto LABEL_21;
  }
  str[0] = this->_experience.hstr_;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&this->_args, str);
  if ( v8 < 0 )
  {
    v15 = 60;
    goto LABEL_21;
  }
  str[0] = (HSTRING__ *)&this->_weakRefParent;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)str);
  v8 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(weakrefSource, v9);
  if ( v8 < 0 )
  {
    v15 = 62;
    goto LABEL_21;
  }
  p_m_personality = &this->m_personality;
  v8 = this->_eventHandler->CreatePersonality(this->_eventHandler, this, &this->m_personality);
  if ( v8 < 0 )
  {
    v15 = 64;
    goto LABEL_21;
  }
  v19.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v19,
    RuntimeClass_Windows_Foundation_Collections_PropertySet,
    0x2Bu,
    0x2Au);
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v19.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&this->_propertySet);
  v19.hstr_ = 0LL;
  if ( v8 < 0 )
  {
    v15 = 67;
    goto LABEL_21;
  }
  if ( (this->_flags & 0x10) == 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_dispatcher);
    v8 = pServiceProvider->QueryService(
           pServiceProvider,
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           (void **)&this->_dispatcher);
    if ( v8 < 0 )
    {
      v15 = 71;
      goto LABEL_21;
    }
  }
  p_token = &this->_token;
  v8 = CSingleViewShellExperience::RegisterAumid(this, this->_aumid.hstr_, &this->_token);
  if ( v8 < 0 )
  {
    v15 = 74;
    goto LABEL_21;
  }
  if ( (this->_flags & 4) != 0 && p_token->value )
  {
    customizer.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&customizer);
    v13 = this->_dispatcher.ptr_->QueryInterface(
            this->_dispatcher.ptr_,
            &GUID_b18447e2_209d_43d3_add5_a3434f4d558b,
            (void **)&customizer);
    v14 = retaddr;
    if ( v13 < 0 )
    {
      v16 = 81;
    }
    else
    {
      v13 = ((__int64 (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization *, __int64))customizer.ptr_->SetDefaultHandlerForAppUserModelId)(
              customizer.ptr_,
              p_token->value);
      v14 = retaddr;
      if ( v13 >= 0 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&customizer);
        goto LABEL_11;
      }
      v16 = 83;
    }
    wil::details::in1diag3::_Log_Hr(
      v14,
      v16,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v13);
    goto LABEL_18;
  }
LABEL_11:
  v8 = p_m_personality->__ptr_.__value_->Initialize(p_m_personality->__ptr_.__value_, pServiceProvider);
  if ( v8 < 0 )
  {
    v15 = 88;
  }
  else
  {
    if ( (this->_flags & 1) == 0 )
      return 0LL;
    v8 = p_m_personality->__ptr_.__value_->EnableSessionIdleNotifications(
           p_m_personality->__ptr_.__value_,
           pServiceProvider);
    if ( v8 >= 0 )
      return 0LL;
    v15 = 94;
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v8);
  return (unsigned int)v8;
}
