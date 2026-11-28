/*
 * XREFs of ?IsLanguageOnUserLanguageList@CLanguagesHubData@@QEAA_NPEBG@Z @ 0x18008D70C
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18004DCC0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C4A8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_fc97831af4fefe47ec5eb2cee168300f___ @ 0x18008CB98 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigne.c)
 *     ?IsImeLocaleRegionalVariantOnUserList@CLanguagesHubData@@QEAAJPEBGPEA_NPEAG@Z @ 0x18008D598 (-IsImeLocaleRegionalVariantOnUserList@CLanguagesHubData@@QEAAJPEBGPEA_NPEAG@Z.c)
 *     ?_IsImeLocaleRegionalVariant@CLanguagesHubData@@IEAA_NPEBG@Z @ 0x18008DC00 (-_IsImeLocaleRegionalVariant@CLanguagesHubData@@IEAA_NPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall CLanguagesHubData::IsLanguageOnUserLanguageList(CLanguagesHubData *this, _RTL_CRITICAL_SECTION *a2)
{
  unsigned __int16 *v4; // r9
  int IsImeLocaleRegionalVariantOnUserList; // eax
  bool v6; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+48h] [rbp+20h] BYREF

  LOBYTE(v9) = 0;
  if ( CLanguagesHubData::_IsImeLocaleRegionalVariant(this, (const unsigned __int16 *)a2) )
  {
    IsImeLocaleRegionalVariantOnUserList = CLanguagesHubData::IsImeLocaleRegionalVariantOnUserList(
                                             (_RTL_CRITICAL_SECTION *)this,
                                             a2,
                                             (bool *)&v9,
                                             v4);
    if ( IsImeLocaleRegionalVariantOnUserList < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        74LL,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
        (const char *)(unsigned int)IsImeLocaleRegionalVariantOnUserList);
    return v9;
  }
  else
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)this, &v10);
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_fc97831af4fefe47ec5eb2cee168300f___(
      &v9,
      *((_QWORD *)this + 5),
      *((_QWORD *)this + 6),
      (const WCHAR *)a2);
    v6 = v9 != *((_QWORD *)this + 6);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v10);
  }
  return v6;
}
