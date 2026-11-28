/*
 * XREFs of ??1?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAA@XZ @ 0x1800143E4
 * Callers:
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x180087A90 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--s_languag.c)
 *     ??_E?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z @ 0x180151CB0 (--_E-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::~CLanguageSpecificOptionSingleton<CKeyboardLayoutData>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  *(_QWORD *)a1 = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  std::wstring::_Tidy((void **)(a1 + 192), 1, 0LL);
  v2 = *(std::_Ref_count_base **)(a1 + 184);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1);
}
