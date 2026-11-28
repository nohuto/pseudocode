/*
 * XREFs of ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18015C128
 * Callers:
 *     ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x180155164 (-CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::_CreateTKBRegistryKey @ 0x180039038 (SystemSettings--DataModel--_CreateTKBRegistryKey.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RinnaDS@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004A3D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RinnaDS@@@wil@@CAX_NW4ReportingKind@.c)
 *     ?InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ @ 0x18004B340 (-InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180159B6C (-_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180159D94 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x18015A3D4 (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x18015A52C (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ @ 0x18022B974 (-IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18022BC78 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CJapaneseIMEData::_Initialize(CJapaneseIMEData *this)
{
  HRESULT IMESettingsInstance; // eax
  int v3; // edi
  ImePrivateMode *v4; // rcx
  __int64 v5; // rcx
  CJapaneseIMEData *v6; // rcx
  bool v7; // al
  int TKBRegistryKey; // eax
  bool v9; // di
  bool v10; // si
  const unsigned __int16 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  bool v17; // [rsp+50h] [rbp+30h] BYREF
  int v18; // [rsp+58h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+40h] BYREF

  *(_DWORD *)((char *)this + 15) = 0x10000;
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 12) = 0;
  if ( *((_QWORD *)this + 3)
    || (IMESettingsInstance = CJapaneseIMEData::_CreateIMESettingsInstance((LPVOID *)this),
        v3 = IMESettingsInstance,
        IMESettingsInstance >= 0) )
  {
    v3 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\JPN", &hKey);
    if ( v3 >= 0 )
    {
      v5 = *((_QWORD *)this + 3);
      v18 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v18);
      v7 = v18 != 0;
      *((_BYTE *)this + 12) = v18 != 0;
      if ( v7 )
        CJapaneseIMEData::_EnableCompatibilityKeyboard(v6);
      TKBRegistryKey = SystemSettings::DataModel::_CreateTKBRegistryKey(
                         L"Software\\Microsoft\\TabletTip\\1.7",
                         (HANDLE *)&hKey);
      v3 = TKBRegistryKey;
      if ( TKBRegistryKey > 0 )
        v3 = (unsigned __int16)TKBRegistryKey | 0x80070000;
      if ( v3 >= 0 )
      {
        RegCloseKey(hKey);
        v9 = 0;
        if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"Enable12KeyLayout", &v17) >= 0 )
          v9 = v17;
        v10 = 1;
        if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"EnableMultiTap", &v17) >= 0 )
          v10 = v17;
        if ( (int)_GetBoolValueInSubKey(
                    L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
                    (const WCHAR *)L"PredictionUseSystemDictionary",
                    &v17) >= 0 )
          *((_BYTE *)this + 17) = v17;
        *(_DWORD *)this = v9;
        *((_DWORD *)this + 1) = !v10;
        GetBoolMDMPolicyWrapper(v11);
        if ( (int)_GetBoolValueInSubKey(
                    L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\Shared",
                    (const WCHAR *)L"Enable Cloud Candidate",
                    &v17) >= 0 )
        {
          *((_BYTE *)this + 16) = v17;
          *((_BYTE *)this + 15) = 1;
        }
        wil::Feature<__WilFeatureTraits_Feature_RinnaDS>::ReportUsageToService(v13, v12, v14);
        CJapaneseIMEData::InitializeCloudSuggestionEnabled(this);
        v3 = 0;
      }
    }
    *((_BYTE *)this + 18) = ImePrivateMode::IsExplicitPrivateModeEnabledNoThrow(v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1585LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)IMESettingsInstance);
  }
  return (unsigned int)v3;
}
