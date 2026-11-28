/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x180137F0C
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@1@1@Z @ 0x180130F90 (--$_Insert_at@AEAU-$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique.c)
 *     _std::_Tree_std::_Tmap_traits_Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery_std::unique_ptr_Microsoft::Diagnostics::SqliteStatement_std::default_delete_Microsoft::Diagnostics::SqliteStatement____std::less_Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery__std::allocator_std::pair_Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery_const__std::unique_ptr_Microsoft::Diagnostics::SqliteStatement_std::default_delete_Microsoft::Diagnostics::SqliteStatement________0___::_Insert_nohint_std::pair_Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery_const__std::unique_ptr_Microsoft::Diagnostics::SqliteStatement_std::default_delete_Microsoft::Diagnostics::SqliteStatement______&_std::_Tree_node_std::pair_Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery_const__std::unique_ptr_Microsoft::Diagnostics::SqliteStatement_std::default_delete_Microsoft::Diagnostics::SqliteStatement______void_______::_1_::catch$28 @ 0x18013141A (_std--_Tree_std--_Tmap_traits_Microsoft--Diagnostics--EnumDetails--ScenarioDbObjectQuery_std--un.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138464 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::_Destroy_if_node(
        __int64 a1,
        __int64 a2)
{
  wilp **v2; // rbx

  v2 = *(wilp ***)(a2 + 40);
  if ( v2 )
  {
    if ( *v2 )
      wilp::sqlite_finalize_wrapper(*v2, (struct sqlite3_stmt *)a2);
    operator delete(v2);
  }
  std::_Deallocate<16,0>((void *)a2, 0x30uLL);
}
