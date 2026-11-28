/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180047AFC
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x180047768 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000DA30 (-UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003C2B8 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003D57C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180044458 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x180046560 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180047288 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004879C (-OnUsageChange@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18004AA0C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(
        Microsoft::Diagnostics::SqlConnection **this,
        __int64 *a2)
{
  unsigned int v5; // ebx
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // r15
  const char *v9; // rdx
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx
  signed int v12; // eax
  struct sqlite3_stmt *v13; // rdx
  unsigned int v14; // edi
  signed int v15; // eax
  struct sqlite3_stmt *v16; // rdx
  wilp *v17; // [rsp+28h] [rbp-E0h] BYREF
  wilp *v18[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v21[232]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v22[16]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v23[8]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v24[232]; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v25[16]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v26[8]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v27[232]; // [rsp+260h] [rbp+158h] BYREF
  _QWORD v28[3]; // [rsp+348h] [rbp+240h] BYREF
  unsigned __int64 v29; // [rsp+360h] [rbp+258h]
  _QWORD v30[4]; // [rsp+368h] [rbp+260h] BYREF

  v18[1] = (wilp *)-2LL;
  if ( *a2 == a2[1] )
    return 0LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v25);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v22);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)&v19);
  std::operator<<<std::char_traits<char>>(
    (__int64)v26,
    (__int64)"SELECT sum(RowSize) FROM AsimovEvents WHERE RowId in (");
  std::operator<<<std::char_traits<char>>((__int64)v23, (__int64)"DELETE FROM AsimovEvents WHERE RowId in (");
  v5 = 0;
  v6 = 0;
  v7 = *a2;
  if ( (int)((a2[1] - *a2) >> 2) > 0 )
  {
    v8 = 0LL;
    do
    {
      std::ostream::operator<<(v20, *(unsigned int *)(v8 + v7));
      v9 = ",";
      if ( v6 >= (int)(((a2[1] - *a2) >> 2) - 1) )
        v9 = ");";
      std::operator<<<std::char_traits<char>>((__int64)v20, (__int64)v9);
      ++v6;
      v8 += 4LL;
      v7 = *a2;
    }
    while ( v6 < (int)((a2[1] - *a2) >> 2) );
  }
  std::stringbuf::str(v21, v28);
  v10 = v28;
  if ( v29 >= 0x10 )
    v10 = (_QWORD *)v28[0];
  std::operator<<<std::char_traits<char>>((__int64)v26, (__int64)v10);
  std::string::_Tidy_deallocate((__int64)v28);
  std::stringbuf::str(v21, v28);
  v11 = v28;
  if ( v29 >= 0x10 )
    v11 = (_QWORD *)v28[0];
  std::operator<<<std::char_traits<char>>((__int64)v23, (__int64)v11);
  std::string::_Tidy_deallocate((__int64)v28);
  std::stringbuf::str(v27, v28);
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement(&v17, *this, v28);
  std::string::_Tidy_deallocate((__int64)v28);
  v12 = sqlite3_step(v17);
  if ( v12 > 0 )
    v12 = (unsigned __int16)v12 | 0x87AF0000;
  if ( v12 == -2018574236 )
  {
    v14 = sqlite3_column_int(v17, 0LL);
    std::stringbuf::str(v24, v30);
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement(v18, *this, v30);
    std::string::_Tidy_deallocate((__int64)v30);
    v15 = sqlite3_step(v18[0]);
    if ( v15 > 0 )
      v15 = (unsigned __int16)v15 | 0x87AF0000;
    if ( v15 == -2018574235 )
    {
      Microsoft::Diagnostics::SqlConnection::UpdatePercentageFull(*this);
      Microsoft::Diagnostics::SqliteTable::OnUsageChange((Microsoft::Diagnostics::SqliteTable *)this);
      v5 = v14;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,0,std::nullptr_t>>>(
      v18,
      v16);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,void (sqlite3_stmt *),&void wilp::sqlite_finalize_wrapper(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,0,std::nullptr_t>>>(
    &v17,
    v13);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)&v19);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v22);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v25);
  return v5;
}
