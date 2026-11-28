/*
 * XREFs of ??$MetadataInit@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@PEBDW4Modifier@741@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000F014
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::LunarCalendar::Schema::s_languageType_metadata__ @ 0x180005280 (_dynamic_initializer_for__Windows--Data--LunarCalendar--Schema--s_languageType_metadata__.c)
 * Callees:
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18000B160 (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18000D2F0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18000D620 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@XZ @ 0x18000D640 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall bond::reflection::MetadataInit<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  size_t v6; // rax

  qword_18046BCA8 = 15LL;
  qword_18046BCA0 = 0LL;
  Windows::Data::LunarCalendar::Schema::s_languageType_metadata = 0;
  qword_18046BCC8 = 15LL;
  qword_18046BCC0 = 0LL;
  byte_18046BCB0 = 0;
  xmmword_18046BCD0 = 0LL;
  *(_QWORD *)&xmmword_18046BCD0 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const,std::string>>>::_Buyheadnode();
  dword_18046BCE0 = 0;
  qword_18046BCE8 = 0LL;
  qword_18046BCF0 = 0LL;
  qword_18046BCF8 = 0LL;
  qword_18046BD18 = 15LL;
  qword_18046BD10 = 0LL;
  byte_18046BD00 = 0;
  qword_18046BD38 = 7LL;
  qword_18046BD30 = 0LL;
  word_18046BD20 = 0;
  byte_18046BD40 = 0;
  v6 = std::char_traits<char>::length("languageType");
  std::string::assign((void **)&Windows::Data::LunarCalendar::Schema::s_languageType_metadata, "languageType", v6);
  dword_18046BCE0 = 0;
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    &xmmword_18046BCD0,
    a5);
  qword_18046BCF0 = *a2;
  return &Windows::Data::LunarCalendar::Schema::s_languageType_metadata;
}
