/*
 * XREFs of ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180227B50
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?IsLanguageInUserLanguageList@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F6DC (-IsLanguageInUserLanguageList@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180162E5C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_acac2f1512cc0c10c5d79eb78fff8bfb___ @ 0x180074C90 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigne.c)
 *     ?_IsImeLocaleRegionalVariantOnUserList@CAddALanguageData@@AEAAJPEBGPEA_N@Z @ 0x180074F08 (-_IsImeLocaleRegionalVariantOnUserList@CAddALanguageData@@AEAAJPEBGPEA_N@Z.c)
 *     ?IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z @ 0x180227BE4 (-IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z.c)
 *     ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x180227D1C (-_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z.c)
 */

char __fastcall CAddALanguageData::IsLanguageOnUserLanguageList(CAddALanguageData *this, const unsigned __int16 *a2)
{
  char v2; // bl
  CAddALanguageData *v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF
  bool v8; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  v8 = 0;
  if ( CAddALanguageData::_IsImeLocaleRegionalVariant(this, a2) )
  {
    LOBYTE(v7) = 0;
    if ( (int)CAddALanguageData::IsParentLanguage(v5, a2, (bool *)&v7) >= 0 && !(_BYTE)v7 )
    {
      CAddALanguageData::_IsImeLocaleRegionalVariantOnUserList(this, a2, &v8);
      return v8;
    }
  }
  else
  {
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_acac2f1512cc0c10c5d79eb78fff8bfb___(
      &v7,
      *((_QWORD *)this + 133),
      *((_QWORD *)this + 134),
      (const WCHAR *)a2);
    return v7 != *((_QWORD *)this + 134);
  }
  return v2;
}
