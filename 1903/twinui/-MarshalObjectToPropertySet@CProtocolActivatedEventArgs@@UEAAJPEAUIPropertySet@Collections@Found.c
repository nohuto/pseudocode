/*
 * XREFs of ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804229E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004C52C (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004D2D8 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::MarshalObjectToPropertySet(
        CProtocolActivatedEventArgs *this,
        Windows::Foundation::Collections::IPropertySet *propertySet)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edx
  HRESULT v8; // eax
  HSTRING refCount; // rcx
  int v10; // eax
  unsigned int v11; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *ptr; // rdi
  Windows::Foundation::IUriRuntimeClass *v13; // rbx
  Windows::Foundation::IPropertyValueStatics *v14; // rbx
  HRESULT v15; // eax
  unsigned int v16; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v17; // rdi
  IInspectable *v18; // rbx
  unsigned __int8 replaced[8]; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::Wrappers::HString callerPackageFamilyName; // [rsp+38h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > propertySetMap; // [rsp+40h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> callerPackageFamilyNameValue; // [rsp+48h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uriRuntimeClass; // [rsp+50h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> data; // [rsp+58h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> valueFactory; // [rsp+60h] [rbp+17h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+68h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(
         (CActivatedEventArgsWithViewIdBase *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,IWeakReferenceSource,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CActivatedEventArgsWithViewIdBase>::Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CActivatedEventArgsWithViewIdBase> >::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::gap8,
         propertySet);
  v5 = v4;
  if ( v4 >= 0 )
  {
    propertySetMap.ptr_ = 0LL;
    valueFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySetMap);
    v6 = propertySet->QueryInterface(propertySet, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, (void **)&propertySetMap);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 92;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
        v6);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&valueFactory);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySetMap);
      return v5;
    }
    v27.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v27,
      RuntimeClass_Windows_Foundation_PropertyValue,
      0x21u,
      0x20u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v27.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> >)&valueFactory);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 93;
      goto LABEL_7;
    }
    uriRuntimeClass.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriRuntimeClass);
    v8 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)&this->gap110,
           &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
           (void **)&uriRuntimeClass.ptr_);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x61u,
        "onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
        v8);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriRuntimeClass);
      goto LABEL_24;
    }
    data.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&data);
    data.ptr_ = 0LL;
    callerPackageFamilyName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    refCount = (HSTRING)this->refCount_.refCount;
    callerPackageFamilyName.hstr_ = 0LL;
    v10 = WindowsDuplicateString(refCount, &callerPackageFamilyName.hstr_);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 104;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        "onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
        v10);
LABEL_22:
      WindowsDeleteString(callerPackageFamilyName.hstr_);
      callerPackageFamilyName.hstr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&data);
      goto LABEL_23;
    }
    ptr = propertySetMap.ptr_;
    v13 = uriRuntimeClass.ptr_;
    replaced[0] = 0;
    v27.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v27, L"Uri", 4u, 3u);
    v10 = ptr->Insert(ptr, v27.hstr_, v13, replaced);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 108;
      goto LABEL_14;
    }
    v14 = valueFactory.ptr_;
    callerPackageFamilyNameValue.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&callerPackageFamilyNameValue);
    v15 = v14->CreateString(v14, callerPackageFamilyName.hstr_, &callerPackageFamilyNameValue.ptr_);
    v5 = v15;
    if ( v15 >= 0 )
    {
      v17 = propertySetMap.ptr_;
      v18 = callerPackageFamilyNameValue.ptr_;
      v27.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v27, L"CallerPackageFamilyName", 0x18u, 0x17u);
      v15 = v17->Insert(v17, v27.hstr_, v18, replaced);
      v5 = v15;
      if ( v15 >= 0 )
      {
        v5 = 0;
        goto LABEL_21;
      }
      v16 = 117;
    }
    else
    {
      v16 = 116;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      "onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      v15);
LABEL_21:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&callerPackageFamilyNameValue);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x57u,
    "onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
    v4);
  return v5;
}
