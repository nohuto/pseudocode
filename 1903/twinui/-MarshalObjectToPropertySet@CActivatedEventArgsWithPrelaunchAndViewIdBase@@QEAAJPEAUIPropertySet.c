/*
 * XREFs of ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004C398
 * Callers:
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004C0C0 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18004C52C (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004D2D8 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
        CActivatedEventArgsWithPrelaunchAndViewIdBase *this,
        Windows::Foundation::Collections::IPropertySet *propertySet)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  Windows::Foundation::IPropertyValueStatics *ptr; // rbx
  __int64 v8; // rdx
  HRESULT v9; // eax
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v10; // rdi
  IInspectable *v11; // rbx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned __int8 prelaunchActivated; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int8 replaced[7]; // [rsp+31h] [rbp-4Fh] BYREF
  Microsoft::WRL::ComPtr<IInspectable> prelaunchActivatedValue; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > propertySetMap; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> valueFactory; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v4 = CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(this, propertySet);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x250u,
      "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
      v4);
    return v5;
  }
  propertySetMap.ptr_ = 0LL;
  valueFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySetMap);
  v6 = propertySet->QueryInterface(propertySet, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, (void **)&propertySetMap);
  v5 = v6;
  if ( v6 < 0 )
  {
    v13 = 597;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
      v6);
    goto LABEL_9;
  }
  v20.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v20,
    RuntimeClass_Windows_Foundation_PropertyValue,
    0x21u,
    0x20u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
         v20.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> >)&valueFactory);
  v5 = v6;
  if ( v6 < 0 )
  {
    v13 = 598;
    goto LABEL_15;
  }
  prelaunchActivated = 0;
  v6 = this->get_PrelaunchActivated(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsWithViewIdBase>,Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs> >,
         &prelaunchActivated);
  v5 = v6;
  if ( v6 < 0 )
  {
    v13 = 601;
    goto LABEL_15;
  }
  prelaunchActivatedValue.ptr_ = 0LL;
  ptr = valueFactory.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&prelaunchActivatedValue);
  LOBYTE(v8) = prelaunchActivated;
  v9 = ptr->CreateBoolean(ptr, v8, &prelaunchActivatedValue.ptr_);
  v5 = v9;
  if ( v9 < 0 )
  {
    v14 = 605;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "onecoreuap\\shell\\lib\\activationevents\\activatedeventargsbase.cpp",
      v9);
    goto LABEL_8;
  }
  v10 = propertySetMap.ptr_;
  v11 = prelaunchActivatedValue.ptr_;
  v20.hstr_ = 0LL;
  replaced[0] = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v20, L"PrelaunchActivated", 0x13u, 0x12u);
  v9 = v10->Insert(v10, v20.hstr_, v11, replaced);
  v5 = v9;
  if ( v9 < 0 )
  {
    v14 = 607;
    goto LABEL_18;
  }
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&prelaunchActivatedValue);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&valueFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propertySetMap);
  return v5;
}
