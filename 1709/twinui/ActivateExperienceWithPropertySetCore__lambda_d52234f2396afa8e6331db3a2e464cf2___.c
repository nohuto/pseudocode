/*
 * XREFs of ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2___ @ 0x18025CB08
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PEAKPEAPEAU1@@Z @ 0x18025D750 (-ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x18001C578 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x180027C90 (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180045F70 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007A5F0 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_d52234f2396afa8e6331db3a2e464cf2_::operator() @ 0x18025D328 (_lambda_d52234f2396afa8e6331db3a2e464cf2_--operator().c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x18025D954 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x18025DA3C (-InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAU.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ActivateExperienceWithPropertySetCore__lambda_d52234f2396afa8e6331db3a2e464cf2_(
        const wchar_t *inputPropertySet,
        Windows::Foundation::Collections::IPropertySet *options,
        ActivateApplicationForExperienceOptions activationCallback,
        IApplicationActivationManagerPriv *experienceId)
{
  char v5; // r14
  Windows::Foundation::Collections::IPropertySet *ptr; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  IInspectable *v11; // r8
  HRESULT v12; // eax
  CImmersiveWindowFactory *v13; // rdi
  HRESULT inserted; // eax
  HRESULT ActivationManagerAndSetProperties; // eax
  HRESULT v16; // eax
  HRESULT v17; // esi
  __int64 (__fastcall *Release)(CImmersiveWindowFactory *); // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> activationManager; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper helper; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> windowFactory; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v26; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v25 = -2LL;
  v5 = activationCallback;
  propertySet.ptr_ = options;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&propertySet);
  ptr = propertySet.ptr_;
  if ( !propertySet.ptr_ )
  {
    v26.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v26,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v26.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySet);
    v8 = v7;
    v26.hstr_ = 0LL;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x67u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v7);
      goto LABEL_25;
    }
    ptr = propertySet.ptr_;
  }
  helper.m_propSetInsp.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&helper.m_propSetInsp);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v26,
    (const wchar_t **)&c_AllowWindowReusePropertyKey,
    v9);
  v12 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
          &helper,
          *(HSTRING__ **)(v10 + 24),
          v11,
          v5 & 1);
  v8 = v12;
  v26.hstr_ = 0LL;
  if ( v12 >= 0 )
  {
    Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&windowFactory);
    v13 = windowFactory.ptr_;
    if ( windowFactory.ptr_ )
    {
      windowFactory.ptr_->_fAllowReuse = v5 & 1;
      serializedProperties.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
      inserted = InsertExperienceIdAndSerialize(
                   propertySet.ptr_,
                   L"Windows.Internal.ShellExperience.HostedFramework",
                   &serializedProperties.ptr_);
      v8 = inserted;
      if ( inserted >= 0 )
      {
        activationManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
        ActivationManagerAndSetProperties = CoCreateActivationManagerAndSetProperties(
                                              serializedProperties.ptr_,
                                              &activationManager.ptr_);
        v8 = ActivationManagerAndSetProperties;
        if ( ActivationManagerAndSetProperties >= 0 )
        {
          v16 = lambda_d52234f2396afa8e6331db3a2e464cf2_::operator()(
                  experienceId,
                  (CImmersiveWindowFactory *)activationManager.ptr_,
                  (ACTIVATEOPTIONSINTERNAL)v13);
          v17 = v16;
          v8 = -2144927150;
          if ( v16 != -2144927150 )
          {
            v8 = -2144927149;
            if ( v16 != -2144927149 )
            {
              if ( v16 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x9Du,
                  "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
                  v16);
              v8 = v17;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x7Au,
            "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
            ActivationManagerAndSetProperties);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x77u,
          "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          inserted);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x73u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        -2147024882);
    }
    if ( v13 )
    {
      windowFactory.ptr_ = 0LL;
      Release = (__int64 (__fastcall *)(CImmersiveWindowFactory *))v13->Release;
      if ( Release == CImmersiveWindowFactory::Release )
        CImmersiveWindowFactory::Release(v13);
      else
        Release(v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Fu,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v12);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&helper.m_propSetInsp);
LABEL_25:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
  return v8;
}
