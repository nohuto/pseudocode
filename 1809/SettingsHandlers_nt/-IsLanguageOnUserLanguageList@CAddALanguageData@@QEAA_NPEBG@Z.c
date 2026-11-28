/*
 * XREFs of ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180229664
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18003C7A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_be4bf7c15cad4eeeaf70ca246af0413d___ @ 0x180079260 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigne.c)
 *     ?_IsImeLocaleRegionalVariantOnUserList@CAddALanguageData@@AEAAJPEBGPEA_N@Z @ 0x180079750 (-_IsImeLocaleRegionalVariantOnUserList@CAddALanguageData@@AEAAJPEBGPEA_N@Z.c)
 *     ?IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z @ 0x1802296F4 (-IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z.c)
 *     ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x180229924 (-_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z.c)
 */

char __fastcall CAddALanguageData::IsLanguageOnUserLanguageList(CAddALanguageData *this, const WCHAR *a2)
{
  char v2; // bl
  CAddALanguageData *v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF
  bool v8; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  v8 = 0;
  if ( CAddALanguageData::_IsImeLocaleRegionalVariant(this, (const unsigned __int16 *)a2) )
  {
    LOBYTE(v7) = 0;
    if ( (int)CAddALanguageData::IsParentLanguage(v5, (const unsigned __int16 *)a2, (bool *)&v7) >= 0 && !(_BYTE)v7 )
    {
      CAddALanguageData::_IsImeLocaleRegionalVariantOnUserList(this, a2, &v8);
      return v8;
    }
  }
  else
  {
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_be4bf7c15cad4eeeaf70ca246af0413d___(
      &v7,
      *((_QWORD *)this + 11),
      *((_QWORD *)this + 12),
      a2);
    return v7 != *((_QWORD *)this + 12);
  }
  return v2;
}
