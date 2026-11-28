/*
 * XREFs of ??0CLanguageAvailableFeaturesProvider@@QEAA@XZ @ 0x18001606C
 * Callers:
 *     _dynamic_initializer_for__CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton__ @ 0x180002620 (_dynamic_initializer_for__CLanguageAvailableFeaturesProvider--s_languageAvailableFeaturesSinglet.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x1800083F8 (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800215A0 (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 */

// Hidden C++ exception states: #wind=5
CLanguageAvailableFeaturesProvider *__fastcall CLanguageAvailableFeaturesProvider::CLanguageAvailableFeaturesProvider(
        CLanguageAvailableFeaturesProvider *this)
{
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>((__int64)&CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton);
  qword_180466B80 = 0LL;
  qword_180466B78 = (__int64)&qword_180466B70;
  qword_180466B70 = (__int64)&qword_180466B70;
  qword_180466BA0 = 0LL;
  qword_180466B98 = (__int64)&qword_180466B90;
  qword_180466B90 = (__int64)&qword_180466B90;
  CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton = &CLanguageAvailableFeaturesProvider::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180466B68 = (__int64)&CLanguageAvailableFeaturesProvider::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback'};
  qword_180466B88 = (__int64)&CLanguageAvailableFeaturesProvider::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CCallback'};
  InitializeSRWLock(&stru_180466BA8);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(&qword_180466BB0);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(&unk_180466BF0);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(&unk_180466C30);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(&unk_180466C70);
  dword_180466AC8 = 2;
  return (CLanguageAvailableFeaturesProvider *)&CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton;
}
