/*
 * XREFs of ??1?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAA@XZ @ 0x180017BF0
 * Callers:
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x18008D9F0 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_--s_languageT.c)
 *     ??_G?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAAPEAXI@Z @ 0x1801608A0 (--_G-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

int __fastcall CLanguageSpecificOptionSingleton<CTextServicesData>::~CLanguageSpecificOptionSingleton<CTextServicesData>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  *(_QWORD *)a1 = &CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  std::wstring::_Tidy((void **)(a1 + 208), 1, 0LL);
  v2 = *(std::_Ref_count_base **)(a1 + 200);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1);
}
