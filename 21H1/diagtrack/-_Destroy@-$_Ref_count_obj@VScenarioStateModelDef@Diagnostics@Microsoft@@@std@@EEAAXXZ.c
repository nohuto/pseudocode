/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18011E1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAXXZ @ 0x18007E770 (-_Tidy@-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string.c)
 *     ??1?$_Tree@V?$_Tmap_traits@EV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18011E1F0 (--1-$_Tree@V-$_Tmap_traits@EV-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::ScenarioStateModelDef>::_Destroy(__int64 a1)
{
  std::_Tree<std::_Tmap_traits<unsigned char,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>,0>>::~_Tree<std::_Tmap_traits<unsigned char,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>,0>>(a1 + 88);
  std::vector<std::wstring_view>::_Tidy(a1 + 64);
  std::vector<std::wstring_view>::_Tidy(a1 + 40);
}
