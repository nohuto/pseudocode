/*
 * XREFs of ?PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F33B8
 * Callers:
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801F312C (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180014868 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??$emplace@W4_enumerated@ScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAW4_enumerated@ScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@$$QEAV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801F1B7C (--$emplace@W4_enumerated@ScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@.c)
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0EO@$$CBD$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAY0EO@$$CBD@Z @ 0x1801F1C94 (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ??1?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F1F0C (--1-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 */

// Hidden C++ exception states: #wind=61
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::PrepareStatements(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbx
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  _QWORD *v6; // rbx
  __int64 *v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rbx
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  _QWORD *v13; // rbx
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  __int64 *v23; // rax
  __int64 *v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rax
  __int64 *v27; // rax
  __int64 *v28; // rax
  _QWORD *v29; // rbx
  __int64 *v30; // rax
  __int64 *v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // rax
  _QWORD *v34; // rbx
  __int64 *v35; // rax
  _QWORD *v36; // rbx
  __int64 *v37; // rax
  __int64 *v38; // rax
  __int64 *v39; // rax
  __int64 *v40; // rax
  _QWORD *v41; // rbx
  __int64 *v42; // rax
  __int64 *v43; // rax
  _QWORD *v44; // rbx
  __int64 *v45; // rax
  __int64 *v46; // rax
  __int64 *v47; // rax
  _QWORD *v48; // rbx
  const char *v49; // [rsp+20h] [rbp-20h] BYREF
  __int64 v50; // [rsp+28h] [rbp-18h]
  _BYTE v51[16]; // [rsp+30h] [rbp-10h] BYREF
  void *v52; // [rsp+80h] [rbp+40h] BYREF
  __int64 v53; // [rsp+88h] [rbp+48h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v51,
    (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
  v2 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "SELECT COUNT(1) FROM Scenarios WHERE Hash = ?1";
  v50 = 46LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v2, (__int64)&v49);
  LOWORD(v52) = 0;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v3 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "INSERT INTO Scenarios (Hash,NamespaceHash,BinaryRepresentation)VALUES (?1,?2,?3)";
  v50 = 80LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v3, (__int64)&v49);
  LOWORD(v52) = 1;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v4 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "SELECT NamespaceHash FROM Scenarios WHERE Hash = ?1";
  v50 = 51LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v4, (__int64)&v49);
  LOWORD(v52) = 2;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v5 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
         &v53,
         *((_QWORD **)this + 5),
         (__int64)"SELECT NamespaceHash, BinaryRepresentation FROM Scenarios WHERE Hash = ?1");
  LOWORD(v52) = 3;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v5);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v6 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "DELETE FROM Scenarios WHERE Hash = ?1";
  v50 = 37LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v6, (__int64)&v49);
  LOWORD(v52) = 4;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v7 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
         &v53,
         *((_QWORD **)this + 5),
         (__int64)"SELECT COUNT(1) FROM Triggers WHERE Hash = ?1");
  LOWORD(v52) = 5;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v7);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v8 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "INSERT INTO Triggers (Hash,Type,RefCount,BinaryRepresentation)VALUES (?1,?2,?3,?4)";
  v50 = 82LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v8, (__int64)&v49);
  LOWORD(v52) = 6;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v9 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "SELECT Type, BinaryRepresentation FROM Triggers WHERE Hash = ?1";
  v50 = 63LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v9, (__int64)&v49);
  LOWORD(v52) = 7;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v10 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT RefCount FROM Triggers WHERE Hash = ?1");
  LOWORD(v52) = 8;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v10);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v11 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE Triggers SET RefCount = RefCount + 1 WHERE Hash = ?1");
  LOWORD(v52) = 9;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v11);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v12 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE Triggers SET RefCount = RefCount - 1 WHERE Hash = ?1");
  LOWORD(v52) = 10;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v12);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v13 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "DELETE FROM Triggers WHERE Hash = ?1";
  v50 = 36LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v13, (__int64)&v49);
  LOWORD(v52) = 11;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v14 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT COUNT(1) FROM Filters WHERE Hash = ?1");
  LOWORD(v52) = 12;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v14);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v15 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"INSERT INTO Filters (Hash,Type,RefCount,BinaryRepresentation)VALUES (?1,?2,?3,?4)");
  LOWORD(v52) = 13;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v15);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v16 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT Type, BinaryRepresentation FROM Filters WHERE Hash = ?1");
  LOWORD(v52) = 14;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v16);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v17 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT RefCount FROM Filters WHERE Hash = ?1");
  LOWORD(v52) = 15;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v17);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v18 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE Filters SET RefCount = RefCount + 1 WHERE Hash = ?1");
  LOWORD(v52) = 16;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v18);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v19 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE Filters SET RefCount = RefCount - 1 WHERE Hash = ?1");
  LOWORD(v52) = 17;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v19);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v20 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"DELETE FROM Filters WHERE Hash = ?1");
  LOWORD(v52) = 18;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v20);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v21 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT COUNT(1) FROM Actions WHERE Hash = ?1");
  LOWORD(v52) = 19;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v21);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v22 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"INSERT INTO Actions (Hash,Type,RefCount,BinaryRepresentation)VALUES (?1,?2,?3,?4)");
  LOWORD(v52) = 20;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v22);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v23 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT Type, BinaryRepresentation FROM Actions WHERE Hash = ?1");
  LOWORD(v52) = 21;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v23);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v24 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT RefCount FROM Actions WHERE Hash = ?1");
  LOWORD(v52) = 22;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v24);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v25 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE Actions SET RefCount = RefCount + 1 WHERE Hash = ?1");
  LOWORD(v52) = 23;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v25);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v26 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE Actions SET RefCount = RefCount - 1 WHERE Hash = ?1");
  LOWORD(v52) = 24;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v26);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v27 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"DELETE FROM Actions WHERE Hash = ?1");
  LOWORD(v52) = 25;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v27);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v28 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT COUNT(1) FROM TraceProfiles WHERE Hash = ?1");
  LOWORD(v52) = 40;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v28);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v29 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "INSERT INTO TraceProfiles (Hash,Type,RefCount,BinaryRepresentation)VALUES (?1,?2,?3,?4)";
  v50 = 87LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v29, (__int64)&v49);
  LOWORD(v52) = 41;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v30 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT Type, BinaryRepresentation FROM TraceProfiles WHERE Hash = ?1");
  LOWORD(v52) = 42;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v30);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v31 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT RefCount FROM TraceProfiles WHERE Hash = ?1");
  LOWORD(v52) = 43;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v31);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v32 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE TraceProfiles SET RefCount = RefCount + 1 WHERE Hash = ?1");
  LOWORD(v52) = 44;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v32);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v33 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE TraceProfiles SET RefCount = RefCount - 1 WHERE Hash = ?1");
  LOWORD(v52) = 45;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v33);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v34 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "DELETE FROM TraceProfiles WHERE Hash = ?1";
  v50 = 41LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v34, (__int64)&v49);
  LOWORD(v52) = 46;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v35 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT COUNT(1) FROM ScenarioStateModels WHERE Hash = ?1");
  LOWORD(v52) = 26;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v35);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v36 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "INSERT INTO ScenarioStateModels (Hash,RefCount,BinaryRepresentation)VALUES (?1,?2,?3)";
  v50 = 85LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v36, (__int64)&v49);
  LOWORD(v52) = 27;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v37 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT BinaryRepresentation FROM ScenarioStateModels WHERE Hash = ?1");
  LOWORD(v52) = 28;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v37);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v38 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT RefCount FROM ScenarioStateModels WHERE Hash = ?1");
  LOWORD(v52) = 29;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v38);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v39 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE ScenarioStateModels SET RefCount = RefCount + 1 WHERE Hash = ?1");
  LOWORD(v52) = 30;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v39);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v40 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE ScenarioStateModels SET RefCount = RefCount - 1 WHERE Hash = ?1");
  LOWORD(v52) = 31;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v40);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v41 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "DELETE FROM ScenarioStateModels WHERE Hash = ?1";
  v50 = 47LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v41, (__int64)&v49);
  LOWORD(v52) = 32;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v42 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT COUNT(1) FROM Transitions WHERE Hash = ?1");
  LOWORD(v52) = 33;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v42);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v43 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"INSERT INTO Transitions (Hash,RefCount,BinaryRepresentation)VALUES (?1,?2,?3)");
  LOWORD(v52) = 34;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v43);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v44 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "SELECT BinaryRepresentation FROM Transitions WHERE Hash = ?1";
  v50 = 60LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v44, (__int64)&v49);
  LOWORD(v52) = 35;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v45 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"SELECT RefCount FROM Transitions WHERE Hash = ?1");
  LOWORD(v52) = 36;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v45);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v46 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE Transitions SET RefCount = RefCount + 1 WHERE Hash = ?1");
  LOWORD(v52) = 37;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v46);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v47 = std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,char const (&)[78],0>(
          &v53,
          *((_QWORD **)this + 5),
          (__int64)"UPDATE Transitions SET RefCount = RefCount - 1 WHERE Hash = ?1");
  LOWORD(v52) = 38;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    v47);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  v48 = (_QWORD *)*((_QWORD *)this + 5);
  v52 = operator new(0x10uLL);
  v49 = "DELETE FROM Transitions WHERE Hash = ?1";
  v50 = 39LL;
  v53 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v52, v48, (__int64)&v49);
  LOWORD(v52) = 39;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>,std::less<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery>,std::allocator<std::pair<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery const,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>>,0>>::emplace<enum Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery::_enumerated,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>(
    (__int64 *)this + 34,
    (__int64)&v49,
    (unsigned __int16 *)&v52,
    &v53);
  std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>::~unique_ptr<Microsoft::Diagnostics::SqliteStatement>(&v53);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v51);
}
