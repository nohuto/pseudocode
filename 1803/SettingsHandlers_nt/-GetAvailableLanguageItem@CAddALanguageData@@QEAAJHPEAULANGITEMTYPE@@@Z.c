/*
 * XREFs of ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x180227838
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180162E5C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x180226EDC (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 */

__int64 __fastcall CAddALanguageData::GetAvailableLanguageItem(
        CAddALanguageData *this,
        int a2,
        struct LANGITEMTYPE *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 result; // rax
  size_t *v8; // r8

  v5 = 32LL * a2;
  v6 = v5 + *((_QWORD *)this + 130);
  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
    v6 = *(_QWORD *)v6;
  result = GetLanguageProperties((const WCHAR *)v6, a3);
  if ( (int)result >= 0 )
  {
    v8 = (size_t *)(v5 + *((_QWORD *)this + 130));
    if ( v8[3] >= 8 )
      v8 = (size_t *)*v8;
    return StringCchCopyW((unsigned __int16 *)a3 + 2072, 0x56uLL, v8);
  }
  return result;
}
