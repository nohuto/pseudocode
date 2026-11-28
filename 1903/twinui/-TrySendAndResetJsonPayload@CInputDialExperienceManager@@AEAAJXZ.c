/*
 * XREFs of ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x18027E684
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18027B210 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180011134 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067070 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006AAFC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087B7C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x1801492B8 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18022AE78 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180277444 (--1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x180278964 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18027CC28 (-StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x180287350 (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z @ 0x180287390 (-IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x180287450 (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CInputDialExperienceManager::TrySendAndResetJsonPayload(CInputDialExperienceManager *this)
{
  HRESULT IsPayloadPresent; // ebx
  unsigned int v3; // edx
  bool v5; // r8
  HRESULT v6; // eax
  HRESULT Payload; // eax
  Microsoft::WRL::Details::Dummy v8; // r8
  Microsoft::WRL::Details::Dummy v9; // r8
  IInspectable *v10; // r8
  HRESULT v11; // eax
  Microsoft::WRL::Details::Dummy v12; // r8
  HRESULT v13; // eax
  unsigned int v14; // edx
  HRESULT v15; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+48h] [rbp-C0h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v18; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spJsonPayload; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+78h] [rbp-90h]
  Microsoft::WRL::Wrappers::HStringReference eventName; // [rsp+80h] [rbp-88h] BYREF
  Microsoft::WRL::Wrappers::HStringReference propertyName; // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::WRL::Wrappers::HStringReference propertyVal; // [rsp+C0h] [rbp-48h] BYREF
  InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity activity; // [rsp+E0h] [rbp-28h] BYREF
  void *retaddr; // [rsp+240h] [rbp+138h]

  spJsonPayload._pszStringData = (wchar_t *)-2LL;
  LOBYTE(valueSet.ptr_) = 0;
  IsPayloadPresent = CInputDialExperienceManager::EnsureWinRTStatics(this);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1181;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      IsPayloadPresent);
    return (unsigned int)IsPayloadPresent;
  }
  IsPayloadPresent = CJsonSerializerHelper::IsPayloadPresent(this->_jsonSerializer._Myptr, (bool *)&valueSet);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1183;
    goto LABEL_3;
  }
  if ( LOBYTE(valueSet.ptr_) )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "SendAndResetJsonPayloadActivity",
      v5);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::`vftable';
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::StartActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)&activity.m_callbackHolder);
    propertySetHelper.m_propSet.ptr_ = 0LL;
    eventName.header_.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&spJsonPayload._cchStringData,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           (HSTRING__ *)eventName.header_.Reserved.Reserved1,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySetHelper);
    IsPayloadPresent = v6;
    eventName.header_.Reserved.Reserved1 = 0LL;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4A6u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v6);
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
      InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)&activity.m_callbackHolder);
      return (unsigned int)IsPayloadPresent;
    }
    v18.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)propertySetHelper.m_propSet.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    spJsonPayload._cchStringData = 0LL;
    spJsonPayload._cchStringDataCapacity = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spJsonPayload._cchStringData);
    spJsonPayload._cchStringDataCapacity = -1LL;
    v20 = -1LL;
    Payload = CJsonSerializerHelper::GetPayload(this->_jsonSerializer._Myptr, (wchar_t **)&spJsonPayload._cchStringData);
    IsPayloadPresent = Payload;
    if ( Payload < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4ACu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        Payload);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spJsonPayload._cchStringData);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v18);
      goto LABEL_21;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&propertyVal.header_.Reserved.Reserved2[8],
      (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spJsonPayload._cchStringData,
      v8);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&propertyName.header_.Reserved.Reserved2[8],
      (const wchar_t **)&InputDialExperienceEvents::JsonPayload_Param,
      v9);
    v11 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
            (HSTRING__ *)propertyVal.header_.Reserved.Reserved1,
            v10,
            (HSTRING__ *)activity.__vftable);
    IsPayloadPresent = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4B1u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v11);
LABEL_19:
      propertyVal.header_.Reserved.Reserved1 = 0LL;
      activity.__vftable = 0LL;
      goto LABEL_20;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&eventName.header_.Reserved.Reserved2[8],
      (const wchar_t **)&InputDialExperienceEvents::JsonContainer,
      v12);
    v13 = ExperienceManagerUtils::RaiseReactivatedEvent(
            this->_viewExperience._viewWrapper.ptr_,
            this->_viewExperience._reactivateCallingContext,
            this->_viewExperience._aumid.hstr_,
            this->_viewExperience._experience.hstr_,
            (HSTRING)propertyName.header_.Reserved.Reserved1,
            propertySetHelper.m_propSet.ptr_,
            0LL);
    IsPayloadPresent = v13;
    if ( v13 < 0 )
    {
      v14 = 1206;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v13);
      propertyName.header_.Reserved.Reserved1 = 0LL;
      goto LABEL_19;
    }
    v13 = CJsonSerializerHelper::ResetPayload(this->_jsonSerializer._Myptr);
    IsPayloadPresent = v13;
    if ( v13 < 0 )
    {
      v14 = 1209;
      goto LABEL_18;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v15);
    propertyName.header_.Reserved.Reserved1 = 0LL;
    propertyVal.header_.Reserved.Reserved1 = 0LL;
    activity.__vftable = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spJsonPayload._cchStringData);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)&activity.m_callbackHolder);
  }
  return 0LL;
}
