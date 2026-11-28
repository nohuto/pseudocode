/*
 * XREFs of ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x180227758
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180162E5C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180227798 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAddALanguageData::ClearFilters(CAddALanguageData *this)
{
  __int64 result; // rax

  result = StringCchCopyW((unsigned __int16 *)this + 260, 0x104uLL, (size_t *)&PreviousValue);
  if ( (int)result >= 0 )
    return StringCchCopyW((unsigned __int16 *)this, 0x104uLL, (size_t *)&PreviousValue);
  return result;
}
