/*
 * XREFs of ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180227798
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800372C0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ @ 0x180164520 (-OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x1800F8090 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x180227758 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 */

__int64 __fastcall CAddALanguageData::CreateInstance(struct CAddALanguageData **a1)
{
  _QWORD *v2; // rax
  int v3; // ebx

  v2 = operator new(0x448uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[130] = 0LL;
    v2[131] = 0LL;
    v2[132] = 0LL;
    v2[133] = 0LL;
    v2[134] = 0LL;
    v2[135] = 0LL;
    *((_DWORD *)v2 + 272) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = (struct CAddALanguageData *)v2;
  v3 = -2147024882;
  if ( v2 )
  {
    v3 = CAddALanguageData::ClearFilters((CAddALanguageData *)v2);
    if ( v3 < 0 )
    {
      if ( *a1 )
        CAddALanguageData::`scalar deleting destructor'(*a1);
      *a1 = 0LL;
    }
  }
  return (unsigned int)v3;
}
