/*
 * XREFs of ??$MetadataInit@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@PEBDW4Modifier@741@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000CC0C
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::s_languageType_metadata__ @ 0x180005730 (_dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--s_languageType_metadata__.c)
 * Callees:
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18000A660 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18000B1B0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18000C380 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000C3B0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-_ea_18000C3B0.c)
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

  qword_1803E8E08 = 15LL;
  qword_1803E8E00 = 0LL;
  Windows::Data::LunarCalendar::Schema::s_languageType_metadata = 0;
  qword_1803E8E28 = 15LL;
  qword_1803E8E20 = 0LL;
  byte_1803E8E10 = 0;
  qword_1803E8E30 = 0LL;
  qword_1803E8E38 = 0LL;
  qword_1803E8E30 = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
  dword_1803E8E40 = 0;
  qword_1803E8E48 = 0LL;
  qword_1803E8E50 = 0LL;
  qword_1803E8E58 = 0LL;
  qword_1803E8E78 = 15LL;
  qword_1803E8E70 = 0LL;
  byte_1803E8E60 = 0;
  qword_1803E8E98 = 7LL;
  qword_1803E8E90 = 0LL;
  word_1803E8E80 = 0;
  byte_1803E8EA0 = 0;
  v6 = std::char_traits<char>::length("languageType");
  std::string::assign((void **)&Windows::Data::LunarCalendar::Schema::s_languageType_metadata, "languageType", v6);
  dword_1803E8E40 = 0;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    &qword_1803E8E30,
    a5);
  qword_1803E8E50 = *a2;
  return &Windows::Data::LunarCalendar::Schema::s_languageType_metadata;
}
