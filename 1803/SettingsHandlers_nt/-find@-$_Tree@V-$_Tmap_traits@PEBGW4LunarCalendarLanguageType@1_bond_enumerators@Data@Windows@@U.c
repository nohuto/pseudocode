/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@2@AEBQEBG@Z @ 0x18010AA08
 * Callers:
 *     ?_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@XZ @ 0x1801092E8 (-_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AE.c)
 * Callees:
 *     ??RbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEBA_NAEBQEBG0@Z @ 0x180105CD0 (--RbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEBA_NAEBQEBG0@Z.c)
 */

LPCWCH **__fastcall std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::find(
        __int64 a1,
        LPCWCH **a2,
        LPCWCH *a3)
{
  LPCWCH *v3; // rdi
  LPCWCH *v7; // rax
  LPCWCH *v8; // rbx
  LPCWCH **result; // rax

  v3 = *(LPCWCH **)a1;
  v7 = *(LPCWCH **)a1;
  v8 = *(LPCWCH **)(*(_QWORD *)a1 + 8LL);
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      if ( SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey::operator()(a1, v8 + 4, a3) )
      {
        v8 = (LPCWCH *)v8[2];
      }
      else
      {
        v3 = v8;
        v8 = (LPCWCH *)*v8;
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v7 = *(LPCWCH **)a1;
  }
  if ( v3 == v7
    || SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey::operator()(a1, a3, v3 + 4) )
  {
    v3 = *(LPCWCH **)a1;
  }
  result = a2;
  *a2 = v3;
  return result;
}
