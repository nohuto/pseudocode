/*
 * XREFs of ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18016BED4
 * Callers:
 *     ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x18016452C (-CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::_CreateTKBRegistryKey @ 0x18004026C (SystemSettings--DataModel--_CreateTKBRegistryKey.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180048580 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CAX_NW4ReportingKind@2.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RinnaDS@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180052080 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RinnaDS@@@wil@@CAX_NW4ReportingKind@.c)
 *     ?InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ @ 0x1800545C8 (-InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180169600 (-_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18016983C (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x180169D7C (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x180169F18 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ @ 0x18022AECC (-IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18022B228 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CJapaneseIMEData::_Initialize(CJapaneseIMEData *this)
{
  bool v1; // zf
  HRESULT IMESettingsInstance; // eax
  unsigned __int32 v4; // edi
  ImePrivateMode *v6; // rcx
  int v7; // edi
  __int64 v8; // rcx
  CJapaneseIMEData *v9; // rcx
  bool v10; // al
  int v11; // eax
  bool v12; // di
  bool v13; // si
  const unsigned __int16 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v22; // [rsp+40h] [rbp+8h] BYREF
  int v23; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v1 = *((_QWORD *)this + 3) == 0LL;
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 12) = 0;
  *(_DWORD *)((char *)this + 15) = 0x10000;
  if ( v1
    && (IMESettingsInstance = CJapaneseIMEData::_CreateIMESettingsInstance((LPVOID *)this),
        v4 = IMESettingsInstance,
        IMESettingsInstance < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1624LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)IMESettingsInstance);
    return v4;
  }
  else
  {
    v7 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\JPN", &hKey);
    if ( v7 >= 0 )
    {
      v8 = *((_QWORD *)this + 3);
      v23 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v23);
      v10 = v23 != 0;
      *((_BYTE *)this + 12) = v23 != 0;
      if ( v10 )
        CJapaneseIMEData::_EnableCompatibilityKeyboard(v9);
      v11 = SystemSettings::DataModel::_CreateTKBRegistryKey(L"Software\\Microsoft\\TabletTip\\1.7", &hKey);
      v7 = v11;
      if ( v11 > 0 )
        v7 = (unsigned __int16)v11 | 0x80070000;
      if ( v7 >= 0 )
      {
        RegCloseKey(hKey);
        v12 = 0;
        if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"Enable12KeyLayout", &v22) >= 0 )
          v12 = v22;
        v13 = 1;
        if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"EnableMultiTap", &v22) >= 0 )
          v13 = v22;
        if ( (int)_GetBoolValueInSubKey(
                    L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
                    (const WCHAR *)L"PredictionUseSystemDictionary",
                    &v22) >= 0 )
          *((_BYTE *)this + 17) = v22;
        *(_DWORD *)this = v12;
        *((_DWORD *)this + 1) = !v13;
        GetBoolMDMPolicyWrapper(v14);
        if ( (int)_GetBoolValueInSubKey(
                    L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\Shared",
                    (const WCHAR *)L"Enable Cloud Candidate",
                    &v22) >= 0 )
        {
          *((_BYTE *)this + 16) = v22;
          *((_BYTE *)this + 15) = 1;
        }
        wil::Feature<__WilFeatureTraits_Feature_RinnaDS>::ReportUsageToService(v16, v15, v17);
        CJapaneseIMEData::InitializeCloudSuggestionEnabled(this);
        wil::Feature<__WilFeatureTraits_Feature_GIPJPN>::ReportUsageToService(v19, v18, v20);
        v7 = 0;
      }
    }
    *((_BYTE *)this + 18) = ImePrivateMode::IsExplicitPrivateModeEnabledNoThrow(v6);
    return (unsigned int)v7;
  }
}
