/*
 * XREFs of ??1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013265C
 * Callers:
 *     ??_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180132EF0 (--_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180017A2C (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007312C (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180133198 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180138644 (-erase@-$_Tree@V-$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$uniq.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180138794 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::~ScenariosSqliteTable(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  Microsoft::Diagnostics::SqlConnection **v1; // rbx
  int v3; // eax
  wilp **v4; // rbx
  struct sqlite3 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (Microsoft::Diagnostics::SqlConnection **)*((_QWORD *)this + 36);
  if ( v1 )
  {
    v3 = Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(*v1);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        586LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
        (const char *)(unsigned int)v3);
    operator delete(v1);
  }
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::erase(
    (char *)this + 272,
    &v7,
    **((_QWORD **)this + 34));
  std::_Deallocate<16,0>(*((void **)this + 34), 0x30uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 80));
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 56);
  v4 = (wilp **)*((_QWORD *)this + 5);
  if ( v4 )
  {
    std::wstring::_Tidy_deallocate((__int64)(v4 + 4));
    if ( *v4 )
      wilp::sqlite_close_wrapper(*v4, v5);
    operator delete(v4);
  }
  std::wstring::_Tidy_deallocate((__int64)this + 8);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
