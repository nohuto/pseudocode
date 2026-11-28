/*
 * XREFs of ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x1801EC008
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E6D60 (-AnimateIn@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?AnimateOut@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E6E30 (-AnimateOut@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E6EA0 (-AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?CancelAnimation@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E7050 (-CancelAnimation@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?ClearMenu@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E72C0 (-ClearMenu@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E97F0 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z @ 0x1801EB4D0 (-SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z.c)
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18000F7A8 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1801BC500 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x1801E4F90 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E5648 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1801E6274 (--1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1801ECBB8 (-StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801ECE84 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CInputDialExperienceManager::SendReactivateEvent(CInputDialExperienceManager *this, const WCHAR *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  HSTRING v11; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v12; // [rsp+50h] [rbp-B8h] BYREF
  const WCHAR *v13[2]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+80h] [rbp-88h]
  _QWORD v16[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v13[1] = (const WCHAR *)-2LL;
  v13[0] = a2;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"SendReactivateEventActivity");
  v16[0] = &InputDial::InputDialTelemetry::SendReactivateEventActivity::`vftable';
  InputDial::InputDialTelemetry::SendReactivateEventActivity::StartActivity((InputDial::InputDialTelemetry::SendReactivateEventActivity *)v16);
  v11 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v15,
         &v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v12 = v11;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           (__int64)&hstringHeader,
           (const WCHAR **)off_180442800);
    v7 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v12,
           *(HSTRING *)(v5 + 24),
           v6);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, v13);
      v7 = ExperienceManagerUtils::RaiseReactivatedEvent(
             *((ExperienceManagerUtils **)this + 19),
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 64),
             *((HSTRING *)this + 17),
             *((HSTRING *)this + 18),
             *(HSTRING *)(v9 + 24),
             v11,
             0LL);
      v4 = v7;
      if ( v7 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
        v4 = 0;
        goto LABEL_9;
      }
      v8 = 1164LL;
    }
    else
    {
      v8 = 1162LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1158LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  InputDial::InputDialTelemetry::SendReactivateEventActivity::~SendReactivateEventActivity((InputDial::InputDialTelemetry::SendReactivateEventActivity *)v16);
  return v4;
}
