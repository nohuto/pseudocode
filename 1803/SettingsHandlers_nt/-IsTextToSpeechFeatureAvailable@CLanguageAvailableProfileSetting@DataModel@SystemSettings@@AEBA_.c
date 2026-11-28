/*
 * XREFs of ?IsTextToSpeechFeatureAvailable@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@AEBA_NXZ @ 0x180044BE0
 * Callers:
 *     ?CreateInstance@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@SAJAEBU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x180040F18 (-CreateInstance@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@SAJAEBU_LanguageSetti.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?IsLanguageFeatureAvailable@CLanguageAvailableFeaturesProvider@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x18005229C (-IsLanguageFeatureAvailable@CLanguageAvailableFeaturesProvider@@QEAA_NAEBV-$basic_string@GU-$cha.c)
 */

bool __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::IsTextToSpeechFeatureAvailable(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this)
{
  char IsLanguageFeatureAvailable; // bl
  void *v3[4]; // [rsp+20h] [rbp-38h] BYREF

  std::wstring::wstring(v3, *((_WORD **)this + 35));
  IsLanguageFeatureAvailable = CLanguageAvailableFeaturesProvider::IsLanguageFeatureAvailable(
                                 &CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton,
                                 v3,
                                 16LL);
  std::wstring::~wstring(v3);
  return IsLanguageFeatureAvailable;
}
