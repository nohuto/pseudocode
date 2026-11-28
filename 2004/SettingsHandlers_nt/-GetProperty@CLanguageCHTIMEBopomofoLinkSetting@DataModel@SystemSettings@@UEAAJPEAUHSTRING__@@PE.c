/*
 * XREFs of ?GetProperty@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800EF550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BopomofoOnGIP@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F55C0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BopomofoOnGIP@@@details@.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F6EB4 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int String; // ebx
  __int64 v7; // rdx
  int v9; // eax
  struct IInspectable *v10; // rcx
  struct IInspectable *v11; // rcx
  const WCHAR *v12; // rax
  unsigned int v13; // r8d
  struct IInspectable *v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  char v16; // [rsp+4Ch] [rbp-B4h]
  char v17[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[1952]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE Src[888]; // [rsp+800h] [rbp+700h] BYREF
  unsigned __int16 v20[532]; // [rsp+B78h] [rbp+A78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+FC8h] [rbp+EC8h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DynamicSettingsDatabaseValue", -1, 0) == 2 )
  {
    memset_0(Src, 0, 0x794uLL);
    String = StringCchCopyW(
               (char *)v20,
               256LL,
               (char *)L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}");
    if ( String < 0 )
    {
      v7 = 178LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    v14 = 0LL;
    memcpy_0(v18, Src, 0x794uLL);
    v9 = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(v18, &v14);
    String = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageoptionhandlers.cpp",
        (const char *)(unsigned int)v9);
      v10 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->Release)(v10);
      }
      return (unsigned int)String;
    }
    v11 = v14;
    if ( v14 )
    {
      ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->AddRef)(v14);
      v11 = v14;
    }
    *a3 = v11;
    if ( v11 )
    {
      v14 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
    }
  }
  else
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"CHTIMEBopomofoPageSource", -1, 0) == 2 )
    {
      v13 = `wil::Feature<__WilFeatureTraits_Feature_BopomofoOnGIP>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_BopomofoOnGIP>::GetImpl'::`2'::impl & 2) == 0 )
        v13 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BopomofoOnGIP>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_BopomofoOnGIP>::GetImpl'::`2'::impl,
                           v17);
      v15 = 0;
      v16 = 3;
      wil_details_FeatureReporting_ReportUsageToService(
        (signed __int32 *)&unk_180399DE0,
        0x113BEF8u,
        (v13 >> 8) & 1,
        (v13 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v15,
        1,
        0);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"VMInstance/TimeRegionLanguagePageCHTBopomofoAdvancedMoSetIMEViewmodel.xaml",
                 a3);
      if ( String < 0 )
      {
        v7 = 188LL;
        goto LABEL_4;
      }
    }
  }
  return 0LL;
}
