/*
 * XREFs of ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180141580
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001F04C (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180038B98 (--B-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180060DEC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CAX_NW4ReportingKind@2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB *this,
        __int64 a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  unsigned int v4; // ebx
  struct SystemSettings::DataModel::ISettingItem *v5; // rax
  struct SystemSettings::DataModel::ISettingItem *v7; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  v7 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_GIPJPN>::ReportUsageToService((__int64)this, a2, (__int64)a3);
  if ( (unsigned int)Microsoft::WRL::ComPtr<IThemeManager2>::operator int Microsoft::WRL::Details::BoolStruct::*(&v7) == -1 )
  {
    v4 = -2147024809;
  }
  else
  {
    v5 = v7;
    v7 = 0LL;
    *a3 = v5;
  }
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)&v7);
  return v4;
}
