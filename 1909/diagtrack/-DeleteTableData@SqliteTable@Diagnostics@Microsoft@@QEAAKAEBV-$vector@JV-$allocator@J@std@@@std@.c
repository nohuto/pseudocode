/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180237264
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180236FB8 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180079380 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18007AF60 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18007D058 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18008BFF4 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x18009DD88 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130340 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x18013093C (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801347F8 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138464 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(_QWORD *a1, _QWORD *a2)
{
  int v5; // edi
  __int64 v6; // rsi
  const char *v7; // rdx
  std::_Ref_count_base **v8; // rdx
  std::_Ref_count_base **v9; // rdx
  _QWORD *v10; // rcx
  int v11; // edi
  wilp *v12; // rbx
  _DWORD *v13; // rax
  std::_Ref_count_base *v14; // rcx
  _BYTE *v15; // rax
  unsigned int v16; // esi
  _QWORD *v17; // rcx
  int v18; // edi
  wilp *v19; // rbx
  _DWORD *v20; // rax
  std::_Ref_count_base *v21; // rcx
  __int64 v22; // rbx
  struct sqlite3_stmt *v23; // rdx
  __int128 v24; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D8h]
  void *v26; // [rsp+38h] [rbp-D0h]
  wilp *v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h]
  wilp *v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h]
  __int64 v31; // [rsp+60h] [rbp-A8h]
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v33[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v34[128]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v35[104]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v36[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v37[8]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v38[128]; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v39[104]; // [rsp+200h] [rbp+F8h] BYREF
  _BYTE v40[16]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v41[8]; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v42[128]; // [rsp+280h] [rbp+178h] BYREF
  _BYTE v43[104]; // [rsp+300h] [rbp+1F8h] BYREF
  std::_Ref_count_base *v44[2]; // [rsp+368h] [rbp+260h] BYREF
  unsigned __int64 v45; // [rsp+378h] [rbp+270h]
  unsigned __int64 v46; // [rsp+380h] [rbp+278h]
  _QWORD *v47; // [rsp+388h] [rbp+280h] BYREF
  std::_Ref_count_base *v48; // [rsp+390h] [rbp+288h]
  __int64 v49; // [rsp+398h] [rbp+290h]
  unsigned __int64 v50; // [rsp+3A0h] [rbp+298h]
  _QWORD *v51; // [rsp+3A8h] [rbp+2A0h] BYREF
  std::_Ref_count_base *v52; // [rsp+3B0h] [rbp+2A8h]
  __int64 v53; // [rsp+3B8h] [rbp+2B0h]
  unsigned __int64 v54; // [rsp+3C0h] [rbp+2B8h]

  v31 = -2LL;
  if ( *a2 == a2[1] )
    return 0LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v40);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v36);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)&v32);
  std::operator<<<std::char_traits<char>>(
    (__int64)v41,
    (__int64)"SELECT sum(RowSize) FROM AsimovEvents WHERE RowId in (");
  std::operator<<<std::char_traits<char>>((__int64)v37, (__int64)"DELETE FROM AsimovEvents WHERE RowId in (");
  v5 = 0;
  if ( (int)((__int64)(a2[1] - *a2) >> 2) > 0 )
  {
    v6 = 0LL;
    do
    {
      std::ostream::operator<<(v33);
      v7 = ",";
      if ( v5 >= (int)(((__int64)(a2[1] - *a2) >> 2) - 1) )
        v7 = ");";
      std::operator<<<std::char_traits<char>>((__int64)v33, (__int64)v7);
      ++v5;
      v6 += 4LL;
    }
    while ( v5 < (int)((__int64)(a2[1] - *a2) >> 2) );
  }
  std::stringbuf::str((__int64)v34, (__int64)v44);
  v8 = v44;
  if ( v46 >= 0x10 )
    v8 = (std::_Ref_count_base **)v44[0];
  std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v41, (__int64)v8, v45);
  std::string::_Tidy_deallocate((__int64)v44);
  std::stringbuf::str((__int64)v34, (__int64)v44);
  v9 = v44;
  if ( v46 >= 0x10 )
    v9 = (std::_Ref_count_base **)v44[0];
  std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v37, (__int64)v9, v45);
  std::string::_Tidy_deallocate((__int64)v44);
  std::stringbuf::str((__int64)v42, (__int64)&v47);
  v10 = &v47;
  if ( v50 >= 0x10 )
    v10 = v47;
  *((_QWORD *)&v24 + 1) = v10;
  v25 = v49;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v29, (_QWORD *)a1[1], (__int64)&v24 + 8);
  std::string::_Tidy_deallocate((__int64)&v47);
  v11 = v30;
  v26 = v44;
  *(_OWORD *)v44 = 0LL;
  v12 = v29;
  if ( v29 )
  {
    *((_QWORD *)&v24 + 1) = v29;
    v13 = operator new(0x18uLL);
    *((_QWORD *)&v24 + 1) = v13;
    v13[2] = 1;
    v13[3] = 1;
    *(_QWORD *)v13 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v13 + 2) = v12;
    v44[0] = (std::_Ref_count_base *)(v13 + 4);
    v14 = v44[1];
    v44[1] = (std::_Ref_count_base *)v13;
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
  }
  LODWORD(v45) = v11;
  v15 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v44, &v51);
  v16 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>((__int64)v15);
  if ( (_BYTE)v54 && v52 )
    std::_Ref_count_base::_Decref(v52);
  if ( v44[1] )
    std::_Ref_count_base::_Decref(v44[1]);
  std::stringbuf::str((__int64)v38, (__int64)&v51);
  v17 = &v51;
  if ( v54 >= 0x10 )
    v17 = v51;
  *((_QWORD *)&v24 + 1) = v17;
  v25 = v53;
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v27, (_QWORD *)a1[1], (__int64)&v24 + 8);
  std::string::_Tidy_deallocate((__int64)&v51);
  v18 = v28;
  *((_QWORD *)&v24 + 1) = v44;
  *(_OWORD *)v44 = 0LL;
  v19 = v27;
  if ( v27 )
  {
    v26 = v27;
    v20 = operator new(0x18uLL);
    *((_QWORD *)&v24 + 1) = v20;
    v20[2] = 1;
    v20[3] = 1;
    *(_QWORD *)v20 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v20 + 2) = v19;
    v44[0] = (std::_Ref_count_base *)(v20 + 4);
    v21 = v44[1];
    v44[1] = (std::_Ref_count_base *)v20;
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
  }
  LODWORD(v45) = v18;
  Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v44, &v47);
  if ( (_BYTE)v50 && v48 )
    std::_Ref_count_base::_Decref(v48);
  if ( v44[1] )
    std::_Ref_count_base::_Decref(v44[1]);
  v22 = a1[1];
  *(double *)(v22 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v22)
                        * 100.0
                        / (double)*(int *)(v22 + 8);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 144LL))(*a1);
  if ( v27 )
    wilp::sqlite_finalize_wrapper(v27, v23);
  if ( v29 )
    wilp::sqlite_finalize_wrapper(v29, v23);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v35);
  std::ios::~ios<char,std::char_traits<char>>(v35);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v39);
  std::ios::~ios<char,std::char_traits<char>>(v39);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v43);
  std::ios::~ios<char,std::char_traits<char>>(v43);
  return v16;
}
