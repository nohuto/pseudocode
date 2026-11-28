/*
 * XREFs of ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1802616D4
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18025E530 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180014548 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004ABFC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800561DC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006F024 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180128BF8 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1802112D8 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18025ACF8 (--1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18025C0C4 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x18025FEF8 (-StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x180269F58 (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z @ 0x180269F98 (-IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x18026A058 (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CInputDialExperienceManager::TrySendAndResetJsonPayload(CInputDialExperienceManager *this)
{
  int IsPayloadPresent; // ebx
  __int64 v3; // rdx
  int v5; // eax
  int Payload; // eax
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // r8d
  int v12; // eax
  __int64 v13; // rdx
  bool v14[8]; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v15; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+80h] [rbp-88h]
  _BYTE v19[24]; // [rsp+88h] [rbp-80h] BYREF
  HSTRING v20; // [rsp+A0h] [rbp-68h]
  _BYTE v21[24]; // [rsp+A8h] [rbp-60h] BYREF
  HSTRING v22; // [rsp+C0h] [rbp-48h]
  HSTRING_HEADER v23; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-28h]
  _QWORD v25[40]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v16[1] = -2LL;
  v14[0] = 0;
  IsPayloadPresent = CInputDialExperienceManager::EnsureWinRTStatics(this);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1181LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)IsPayloadPresent);
    return (unsigned int)IsPayloadPresent;
  }
  IsPayloadPresent = CJsonSerializerHelper::IsPayloadPresent(*((CJsonSerializerHelper **)this + 48), v14);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1183LL;
    goto LABEL_3;
  }
  if ( v14[0] )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v25,
      (__int64)"SendAndResetJsonPayloadActivity");
    v25[0] = &InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::`vftable';
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::StartActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v25);
    v15 = 0LL;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v18,
           (__int64 *)&v15);
    IsPayloadPresent = v5;
    v18 = 0LL;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A6,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v15);
      InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v25);
      return (unsigned int)IsPayloadPresent;
    }
    v16[0] = (__int64)v15;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v16);
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    Payload = CJsonSerializerHelper::GetPayload(
                *((CJsonSerializerHelper **)this + 48),
                (unsigned __int16 **)&hstringHeader);
    IsPayloadPresent = Payload;
    if ( Payload < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4AC,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)Payload);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v16);
      goto LABEL_21;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const WCHAR **)&hstringHeader, v7);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v21, (const WCHAR **)off_180492C28, v8);
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)v16,
            v22,
            v9);
    IsPayloadPresent = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B1,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_19:
      v22 = 0LL;
      v24 = 0LL;
      goto LABEL_20;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v19, (const WCHAR **)off_180492C58, v11);
    v12 = ExperienceManagerUtils::RaiseReactivatedEvent(
            *((ExperienceManagerUtils **)this + 19),
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 64),
            *((HSTRING *)this + 17),
            *((HSTRING *)this + 18),
            v20,
            v15,
            0LL);
    IsPayloadPresent = v12;
    if ( v12 < 0 )
    {
      v13 = 1206LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
      v20 = 0LL;
      goto LABEL_19;
    }
    v12 = CJsonSerializerHelper::ResetPayload(*((CJsonSerializerHelper **)this + 48));
    IsPayloadPresent = v12;
    if ( v12 < 0 )
    {
      v13 = 1209LL;
      goto LABEL_18;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v25);
    v20 = 0LL;
    v22 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v16);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v15);
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v25);
  }
  return 0LL;
}
