/*
 * XREFs of ?InstallLanguageFeatures@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBGAEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@Z @ 0x180044554
 * Callers:
 *     ?InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z @ 0x1800443F4 (-InstallComponents@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG_N1111@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18016C658 (-RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::InstallLanguageFeatures(
        __int64 a1,
        _WORD *a2,
        __int64 a3)
{
  void *v5[4]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring(v5, a2);
  CLanguageFeaturesOnDemandSingleton::RequestInstallationForBestMatches(
    &CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
    v5,
    a3);
  std::wstring::~wstring(v5);
  return 0LL;
}
