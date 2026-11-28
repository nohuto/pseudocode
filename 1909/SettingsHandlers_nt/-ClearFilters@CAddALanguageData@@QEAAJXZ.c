/*
 * XREFs of ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x1801FB178
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004DCC0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x1801FB1A0 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?clear@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1801545F4 (-clear@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall CAddALanguageData::ClearFilters(CAddALanguageData *this)
{
  _QWORD *v1; // rdx

  std::wstring::clear((_QWORD *)this + 4);
  std::wstring::clear(v1);
  return 0LL;
}
