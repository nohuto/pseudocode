/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x18005A08C
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180059BD0 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18004AFF8 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18004B900 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18004C418 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x18004DCE4 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180051000 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180057FA8 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(_QWORD *a1, __int64 *a2)
{
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rsi
  const char *v8; // rdx
  __int128 *v9; // rdx
  __int128 *v10; // rdx
  __int128 *v11; // rax
  signed int v12; // eax
  struct sqlite3_stmt *v13; // rdx
  unsigned int v14; // edi
  __int128 *v15; // rax
  signed int v16; // eax
  __int64 v17; // rbx
  wilp *v18; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D8h]
  wilp *v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h]
  __int64 v22; // [rsp+48h] [rbp-C0h]
  _BYTE v23[16]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v24[8]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v25[128]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v26[104]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v27[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v28[8]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v29[128]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v30[104]; // [rsp+1F0h] [rbp+E8h] BYREF
  _BYTE v31[16]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v32[8]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v33[128]; // [rsp+270h] [rbp+168h] BYREF
  _BYTE v34[104]; // [rsp+2F0h] [rbp+1E8h] BYREF
  __int128 v35; // [rsp+358h] [rbp+250h] BYREF
  unsigned __int64 v36; // [rsp+368h] [rbp+260h]
  unsigned __int64 v37; // [rsp+370h] [rbp+268h]
  __int128 v38; // [rsp+378h] [rbp+270h] BYREF
  __int64 v39; // [rsp+388h] [rbp+280h]
  unsigned __int64 v40; // [rsp+390h] [rbp+288h]
  __int128 v41; // [rsp+398h] [rbp+290h] BYREF
  __int64 v42; // [rsp+3A8h] [rbp+2A0h]
  unsigned __int64 v43; // [rsp+3B0h] [rbp+2A8h]

  v22 = -2LL;
  if ( *a2 == a2[1] )
    return 0LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v31);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v27);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v23);
  std::operator<<<std::char_traits<char>>(
    (__int64)v32,
    (__int64)"SELECT sum(RowSize) FROM AsimovEvents WHERE RowId in (");
  std::operator<<<std::char_traits<char>>((__int64)v28, (__int64)"DELETE FROM AsimovEvents WHERE RowId in (");
  v5 = 0;
  v6 = *a2;
  if ( (int)((a2[1] - *a2) >> 2) > 0 )
  {
    v7 = 0LL;
    do
    {
      std::ostream::operator<<(v24, *(unsigned int *)(v7 + v6));
      v8 = ",";
      if ( v5 >= (int)(((a2[1] - *a2) >> 2) - 1) )
        v8 = ");";
      std::operator<<<std::char_traits<char>>((__int64)v24, (__int64)v8);
      ++v5;
      v7 += 4LL;
      v6 = *a2;
    }
    while ( v5 < (int)((a2[1] - *a2) >> 2) );
  }
  std::stringbuf::str((__int64)v25, &v35);
  v9 = &v35;
  if ( v37 >= 0x10 )
    v9 = (__int128 *)v35;
  std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v32, (__int64)v9, v36);
  std::string::_Tidy_deallocate((__int64)&v35);
  std::stringbuf::str((__int64)v25, &v35);
  v10 = &v35;
  if ( v37 >= 0x10 )
    v10 = (__int128 *)v35;
  std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v28, (__int64)v10, v36);
  std::string::_Tidy_deallocate((__int64)&v35);
  std::stringbuf::str((__int64)v33, &v38);
  v11 = &v38;
  if ( v40 >= 0x10 )
    v11 = (__int128 *)v38;
  *(_QWORD *)&v35 = v11;
  *((_QWORD *)&v35 + 1) = v39;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v18, (_QWORD *)a1[1], (__int64)&v35);
  std::string::_Tidy_deallocate((__int64)&v38);
  LODWORD(v19) = 0;
  v12 = sqlite3_step(v18);
  if ( v12 > 0 )
    v12 = (unsigned __int16)v12 | 0x87AF0000;
  if ( v12 == -2018574236 )
  {
    v14 = sqlite3_column_int(v18, 0LL);
    std::stringbuf::str((__int64)v29, &v41);
    v15 = &v41;
    if ( v43 >= 0x10 )
      v15 = (__int128 *)v41;
    *(_QWORD *)&v35 = v15;
    *((_QWORD *)&v35 + 1) = v42;
    Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v20, (_QWORD *)a1[1], (__int64)&v35);
    std::string::_Tidy_deallocate((__int64)&v41);
    LODWORD(v21) = 0;
    v16 = sqlite3_step(v20);
    if ( v16 > 0 )
      v16 = (unsigned __int16)v16 | 0x87AF0000;
    if ( v16 == -2018574235 )
    {
      v17 = a1[1];
      *(double *)(v17 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v17)
                            * 100.0
                            / (double)*(int *)(v17 + 8);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 144LL))(*a1);
    }
    else
    {
      v14 = 0;
    }
    if ( v20 )
      wilp::sqlite_finalize_wrapper(v20, v13);
  }
  else
  {
    v14 = 0;
  }
  if ( v18 )
    wilp::sqlite_finalize_wrapper(v18, v13);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v26);
  std::ios::~ios<char,std::char_traits<char>>(v26);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v30);
  std::ios::~ios<char,std::char_traits<char>>(v30);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v34);
  std::ios::~ios<char,std::char_traits<char>>(v34);
  return v14;
}
