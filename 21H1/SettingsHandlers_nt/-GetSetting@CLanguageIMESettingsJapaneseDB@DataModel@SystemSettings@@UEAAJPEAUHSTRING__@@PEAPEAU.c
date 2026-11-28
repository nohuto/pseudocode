/*
 * XREFs of ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800F3AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_GIPJPN@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F37C4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_GIPJPN@@@details@wil@@AE.c)
 *     ??$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@@12@XZ @ 0x1800F5C30 (--$Make@VJapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     ?OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ @ 0x1800F6DA4 (-OnNewImeSettingDescriptionShown@CJapaneseIMEData@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB *this,
        HSTRING a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  unsigned int v5; // r8d
  const WCHAR *StringRawBuffer; // rax
  struct SystemSettings::DataModel::ISettingItem *v7; // rbx
  CJapaneseIMEData *v8; // rcx
  __int64 v9; // rsi
  signed int v10; // edi
  void *v11; // rax
  __int64 v12; // rsi
  struct SystemSettings::DataModel::ISettingItem *v13; // rax
  signed __int32 v15; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v17; // [rsp+A0h] [rbp+40h] BYREF
  char v18; // [rsp+A4h] [rbp+44h]
  __int64 v19; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v5 = `wil::Feature<__WilFeatureTraits_Feature_GIPJPN>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_GIPJPN>::GetImpl'::`2'::impl & 2) == 0 )
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_GIPJPN>::GetCachedFeatureEnabledState(
                      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GIPJPN>::GetImpl'::`2'::impl,
                      &v15);
  v17 = 0;
  v18 = 3;
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_180398CD0,
    0x117BE25u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v17,
    1,
    0);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SystemSettings_Language_JapaneseIME_NewImeDescription", -1, 0) == 2 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::Make<SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription,>(&v19);
    v9 = v19;
    v10 = v19 == 0 ? 0x8007000E : 0;
    if ( v19 )
    {
      *(_QWORD *)(v19 + 248) = 0LL;
      v11 = (void *)qword_180393798;
      if ( qword_180393798
        || ((qword_180393798 = 0LL,
             v10 = -2147024882,
             (v11 = operator new(1uLL, (const struct std::nothrow_t *)&std::nothrow)) == 0LL)
          ? (v11 = (void *)qword_180393798)
          : (void *)(v10 = 0, qword_180393798 = (__int64)v11),
            v10 >= 0) )
      {
        *(_QWORD *)(v9 + 248) = v11;
        CJapaneseIMEData::OnNewImeSettingDescriptionShown(v8);
        v10 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v10);
      }
      if ( v10 < 0 )
      {
        v12 = v19;
      }
      else
      {
        *(_QWORD *)(v19 + 256) = L"SystemSettings_Language_JapaneseIME_NewImeDescription";
        v7 = (struct SystemSettings::DataModel::ISettingItem *)v19;
        v12 = 0LL;
      }
      if ( v12 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_24;
    }
    if ( v7 )
    {
      v13 = v7;
      v7 = 0LL;
      *a3 = v13;
      v10 = 0;
      goto LABEL_24;
    }
  }
  else
  {
    v7 = 0LL;
  }
  v10 = -2147024809;
LABEL_24:
  if ( v7 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::ISettingItem *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v10;
}
