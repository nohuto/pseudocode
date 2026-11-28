/*
 * XREFs of ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x18004EFB4
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18004E26C (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AdaptiveColor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180050CBC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AdaptiveColor@@@details@.c)
 *     ??$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@Z @ 0x180051330 (--$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA-AV-$c.c)
 *     ??$GetActivationFactory@UIDeviceInformationStatics@Enumeration@Devices@Windows@@@wil@@YA?AV?$com_ptr_t@UIDeviceInformationStatics@Enumeration@Devices@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800514C4 (--$GetActivationFactory@UIDeviceInformationStatics@Enumeration@Devices@Windows@@@wil@@YA-AV-$com.c)
 *     wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_f3e67fc05275d420515d77cc2797670f__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x18005159C (wil--run_when_complete_Microsoft--WRL--FtmBase_Windows--Devices--Enumeration--DeviceInformationC.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  unsigned int v2; // r8d
  __int64 v3; // rdi
  HRESULT v4; // eax
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v11; // [rsp+40h] [rbp-78h] BYREF
  int v12; // [rsp+48h] [rbp-70h] BYREF
  __int16 v13; // [rsp+4Ch] [rbp-6Ch]
  __int64 v14; // [rsp+50h] [rbp-68h] BYREF
  __int64 v15; // [rsp+58h] [rbp-60h] BYREF
  __int64 v16; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v17[3]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v18; // [rsp+80h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-30h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v17[2] = -2LL;
  try
  {
    v2 = `wil::Feature<__WilFeatureTraits_Feature_AdaptiveColor>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_AdaptiveColor>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v11 = *(SystemSettings::DataModel::AdaptiveColorAndNightLightWarning **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AdaptiveColor>::GetCachedFeatureEnabledState(
                                                                                &`wil::Feature<__WilFeatureTraits_Feature_AdaptiveColor>::GetImpl'::`2'::impl,
                                                                                &v18);
      v2 = (unsigned int)v11;
    }
    LODWORD(v11) = 0;
    BYTE4(v11) = 3;
    v12 = 0;
    v13 = WORD2(v11);
    wil_details_FeatureReporting_ReportUsageToService(
      (signed __int32 *)&unk_1803A29B0,
      0x1235019u,
      (v2 >> 8) & 1,
      (v2 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v12,
      1,
      3);
    wil::GetActivationFactory<Windows::Devices::Enumeration::IDeviceInformationStatics>(&v15);
    v14 = 0LL;
    v3 = v15;
    string = 0LL;
    v4 = WindowsCreateStringReference(
           L"System.Devices.InterfaceClassGuid:=\"{E6F07B5F-EE97-4a90-B076-33F57BF4EAA7}\" AND System.Devices.InterfaceEna"
            "bled:=System.StructuredQueryType.Boolean#True",
           0x98u,
           &hstringHeader,
           &string);
    if ( v4 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v3 + 80LL))(v3, string, &v14);
      v6 = retaddr;
      if ( v5 >= 0 )
      {
        v11 = this;
        v7 = (__int64 *)wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(&v16, &v11);
        v8 = *v7;
        *v7 = 0LL;
        v17[0] = v8;
        v17[1] = this;
        wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_f3e67fc05275d420515d77cc2797670f__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______(
          v14,
          v17);
        if ( v17[0] )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
        if ( v16 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      (void *)0xDD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
    JUMPOUT(0x18004F1C5LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10D,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteri"
                                    "ngsettingshandlers.cpp",
                           v9);
  }
  return result;
}
