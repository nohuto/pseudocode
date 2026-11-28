/*
 * XREFs of ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743___ @ 0x18025C530
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18025D6F0 (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Co.c)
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
 *     _lambda_1494137edbeae93f79446e9df68cd743_::operator() @ 0x18025D078 (_lambda_1494137edbeae93f79446e9df68cd743_--operator().c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x18025D954 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x18025DA3C (-InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAU.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ActivateExperienceWithPropertySetCore__lambda_1494137edbeae93f79446e9df68cd743_(
        const wchar_t *experienceId,
        Windows::Foundation::Collections::IPropertySet *inputPropertySet,
        ActivateApplicationForExperienceOptions options,
        IApplicationActivationManagerPriv *activationCallback)
{
  char v5; // r14
  Windows::Foundation::Collections::IPropertySet *ptr; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  IInspectable *v12; // r8
  HRESULT v13; // eax
  CImmersiveWindowFactory *v14; // rdi
  HRESULT inserted; // eax
  HRESULT ActivationManagerAndSetProperties; // eax
  HRESULT v17; // eax
  HRESULT v18; // esi
  __int64 (__fastcall *Release)(CImmersiveWindowFactory *); // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> activationManager; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper helper; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> windowFactory; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v26 = -2LL;
  v5 = options;
  propertySet.ptr_ = inputPropertySet;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&propertySet);
  ptr = propertySet.ptr_;
  if ( !propertySet.ptr_ )
  {
    v27.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v27,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v27.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySet);
    v9 = v8;
    v27.hstr_ = 0LL;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x67u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v8);
      goto LABEL_25;
    }
    ptr = propertySet.ptr_;
  }
  helper.m_propSetInsp.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&helper.m_propSetInsp);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v27,
    (const wchar_t **)&c_AllowWindowReusePropertyKey,
    v10);
  v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
          &helper,
          *(HSTRING__ **)(v11 + 24),
          v12,
          v5 & 1);
  v9 = v13;
  v27.hstr_ = 0LL;
  if ( v13 >= 0 )
  {
    Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&windowFactory);
    v14 = windowFactory.ptr_;
    if ( windowFactory.ptr_ )
    {
      windowFactory.ptr_->_fAllowReuse = v5 & 1;
      serializedProperties.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
      inserted = InsertExperienceIdAndSerialize(propertySet.ptr_, experienceId, &serializedProperties.ptr_);
      v9 = inserted;
      if ( inserted >= 0 )
      {
        activationManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
        ActivationManagerAndSetProperties = CoCreateActivationManagerAndSetProperties(
                                              serializedProperties.ptr_,
                                              &activationManager.ptr_);
        v9 = ActivationManagerAndSetProperties;
        if ( ActivationManagerAndSetProperties >= 0 )
        {
          v17 = lambda_1494137edbeae93f79446e9df68cd743_::operator()(
                  activationCallback,
                  (CImmersiveWindowFactory *)activationManager.ptr_,
                  (ACTIVATEOPTIONSINTERNAL)v14);
          v18 = v17;
          v9 = -2144927150;
          if ( v17 != -2144927150 )
          {
            v9 = -2144927149;
            if ( v17 != -2144927149 )
            {
              if ( v17 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x9Du,
                  "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
                  v17);
              v9 = v18;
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
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x73u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        -2147024882);
    }
    if ( v14 )
    {
      windowFactory.ptr_ = 0LL;
      Release = (__int64 (__fastcall *)(CImmersiveWindowFactory *))v14->Release;
      if ( Release == CImmersiveWindowFactory::Release )
        CImmersiveWindowFactory::Release(v14);
      else
        Release(v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Fu,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v13);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&helper.m_propSetInsp);
LABEL_25:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
  return v9;
}
