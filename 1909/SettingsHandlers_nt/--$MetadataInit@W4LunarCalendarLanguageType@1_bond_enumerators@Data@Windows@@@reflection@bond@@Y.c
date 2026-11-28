/*
 * XREFs of ??$MetadataInit@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@PEBDW4Modifier@741@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000DCB8
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::s_languageType_metadata__ @ 0x180006110 (_dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--s_languageType_metadata__.c)
 * Callees:
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18000B170 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18000BCC0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18000CEA0 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000CED0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-_ea_18000CED0.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall bond::reflection::MetadataInit<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  size_t v6; // r8

  qword_18036E6E8 = 15LL;
  qword_18036E6E0 = 0LL;
  Windows::Data::LunarCalendar::Schema::s_languageType_metadata = 0;
  qword_18036E708 = 15LL;
  qword_18036E700 = 0LL;
  byte_18036E6F0 = 0;
  qword_18036E710 = 0LL;
  qword_18036E718 = 0LL;
  qword_18036E710 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
  dword_18036E720 = 0;
  qword_18036E728 = 0LL;
  qword_18036E730 = 0LL;
  qword_18036E738 = 0LL;
  qword_18036E758 = 15LL;
  qword_18036E750 = 0LL;
  byte_18036E740 = 0;
  qword_18036E778 = 7LL;
  qword_18036E770 = 0LL;
  word_18036E760 = 0;
  byte_18036E780 = 0;
  v6 = std::char_traits<char>::length("languageType");
  std::string::assign((void **)&Windows::Data::LunarCalendar::Schema::s_languageType_metadata, "languageType", v6);
  dword_18036E720 = 0;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    &qword_18036E710,
    a5);
  qword_18036E730 = *a2;
  return &Windows::Data::LunarCalendar::Schema::s_languageType_metadata;
}
