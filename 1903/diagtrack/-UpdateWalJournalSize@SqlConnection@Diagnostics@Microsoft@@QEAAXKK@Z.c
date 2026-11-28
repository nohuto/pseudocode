/*
 * XREFs of ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18022D850
 * Callers:
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18022D5E4 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18006E290 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18006FEB0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180071F68 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180081004 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130730 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801376EC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138854 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Microsoft::Diagnostics::SqlConnection::UpdateWalJournalSize(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  int v7; // esi
  wilp *v8; // rbx
  _DWORD *v9; // rax
  std::_Ref_count_base *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rcx
  int v13; // edi
  wilp *v14; // rbx
  _DWORD *v15; // rax
  std::_Ref_count_base *v16; // rcx
  struct sqlite3_stmt *v17; // rdx
  struct sqlite3_stmt *v18; // rdx
  __int128 v19; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D8h]
  __int128 v21; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h]
  wilp *v23; // [rsp+50h] [rbp-B8h]
  wilp *v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h]
  wilp *v26; // [rsp+68h] [rbp-A0h] BYREF
  int v27; // [rsp+70h] [rbp-98h]
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  std::_Ref_count_base *v29; // [rsp+80h] [rbp-88h]
  char v30; // [rsp+90h] [rbp-78h]
  __int64 v31; // [rsp+98h] [rbp-70h]
  _BYTE v32[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v33[8]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v34[128]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v35[104]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v36[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v37[8]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v38[128]; // [rsp+1C0h] [rbp+B8h] BYREF
  _BYTE v39[104]; // [rsp+240h] [rbp+138h] BYREF
  _QWORD v40[3]; // [rsp+2A8h] [rbp+1A0h] BYREF
  unsigned __int64 v41; // [rsp+2C0h] [rbp+1B8h]

  v31 = -2LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v36);
  v2 = std::operator<<<std::char_traits<char>>((__int64)v37, (__int64)"PRAGMA journal_size_limit = ");
  v3 = std::ostream::operator<<(v2, 0x100000LL);
  std::operator<<<std::char_traits<char>>(v3, (__int64)";");
  std::stringbuf::str((__int64)v38, (__int64)v40);
  v4 = v40;
  if ( v41 >= 0x10 )
    v4 = (_QWORD *)v40[0];
  *((_QWORD *)&v19 + 1) = v4;
  v5 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *((_BYTE *)v4 + v6) );
  v20 = v6;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v26, this, (__int64)&v19 + 8);
  std::string::_Tidy_deallocate((__int64)v40);
  v7 = v27;
  v23 = (wilp *)&v21;
  v21 = 0LL;
  v8 = v26;
  if ( v26 )
  {
    *((_QWORD *)&v19 + 1) = v26;
    v9 = operator new(0x18uLL);
    *((_QWORD *)&v19 + 1) = v9;
    v9[2] = 1;
    v9[3] = 1;
    *(_QWORD *)v9 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v9 + 2) = v8;
    *(_QWORD *)&v21 = v9 + 4;
    v10 = (std::_Ref_count_base *)*((_QWORD *)&v21 + 1);
    *((_QWORD *)&v21 + 1) = v9;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  LODWORD(v22) = v7;
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)&v21, &v28);
  if ( v30 && v29 )
    std::_Ref_count_base::_Decref(v29);
  if ( *((_QWORD *)&v21 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v32);
  v11 = std::operator<<<std::char_traits<char>>((__int64)v33, (__int64)"PRAGMA wal_autocheckpoint = ");
  std::ostream::operator<<(v11, 256LL);
  std::stringbuf::str((__int64)v34, (__int64)v40);
  v12 = v40;
  if ( v41 >= 0x10 )
    v12 = (_QWORD *)v40[0];
  *((_QWORD *)&v19 + 1) = v12;
  do
    ++v5;
  while ( *((_BYTE *)v12 + v5) );
  v20 = v5;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v24, this, (__int64)&v19 + 8);
  std::string::_Tidy_deallocate((__int64)v40);
  v13 = v25;
  *((_QWORD *)&v19 + 1) = &v21;
  v21 = 0LL;
  v14 = v24;
  if ( v24 )
  {
    v23 = v24;
    v15 = operator new(0x18uLL);
    *((_QWORD *)&v19 + 1) = v15;
    v15[2] = 1;
    v15[3] = 1;
    *(_QWORD *)v15 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v15 + 2) = v14;
    *(_QWORD *)&v21 = v15 + 4;
    v16 = (std::_Ref_count_base *)*((_QWORD *)&v21 + 1);
    *((_QWORD *)&v21 + 1) = v15;
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
  }
  LODWORD(v22) = v13;
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)&v21, &v28);
  if ( v30 && v29 )
    std::_Ref_count_base::_Decref(v29);
  if ( *((_QWORD *)&v21 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v21 + 1));
  if ( v24 )
    wilp::sqlite_finalize_wrapper(v24, v17);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v35);
  std::ios::~ios<char,std::char_traits<char>>(v35);
  if ( v26 )
    wilp::sqlite_finalize_wrapper(v26, v18);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v39);
  std::ios::~ios<char,std::char_traits<char>>(v39);
}
