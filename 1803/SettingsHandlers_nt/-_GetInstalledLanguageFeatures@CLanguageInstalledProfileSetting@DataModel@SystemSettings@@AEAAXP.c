/*
 * XREFs of ?_GetInstalledLanguageFeatures@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXPEBGPEA_N111@Z @ 0x180046F94
 * Callers:
 *     ?CreateInstance@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@SAJAEBU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180041258 (-CreateInstance@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@SAJAEBU_LanguageSetti.c)
 *     ?_UpdateLanguageFeaturesInstallState@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800478A4 (-_UpdateLanguageFeaturesInstallState@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?IsLanguagePackInstalled@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F764 (-IsLanguagePackInstalled@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     ?GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEA_N11@Z @ 0x1800515A8 (-GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@QEAAXAEBV-$basic_string@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::_GetInstalledLanguageFeatures(
        SystemSettings::DataModel::CLanguageInstalledProfileSetting *this,
        unsigned __int16 *a2,
        bool *a3,
        bool *a4,
        bool *a5,
        bool *a6)
{
  int v6; // r14d
  void *v8[4]; // [rsp+38h] [rbp-50h] BYREF

  v6 = (int)a4;
  *a3 = CLanguageLogicSingleton::IsLanguagePackInstalled(this, a2);
  std::wstring::wstring(v8, a2);
  CLanguageFeaturesOnDemandSingleton::GetInstalledLanguageFeatures(
    (unsigned int)&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
    (unsigned int)v8,
    v6,
    (_DWORD)a5,
    (__int64)a6);
  std::wstring::~wstring(v8);
}
