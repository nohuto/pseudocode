/*
 * XREFs of ??RbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEBA_NAEBQEBG0@Z @ 0x180105CD0
 * Callers:
 *     ??$_Insert_nohint@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@U_Nil@1@@Z @ 0x180103FB8 (--$_Insert_nohint@U-$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@2@AEBQEBG@Z @ 0x18010AA08 (-find@-$_Tree@V-$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@U.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey::operator()(
        __int64 a1,
        LPCWCH *a2,
        LPCWCH *a3)
{
  return CompareStringOrdinal(*a2, -1, *a3, -1, 1) == 1;
}
