/*
 * XREFs of ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x180136E90
 * Callers:
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180134BA0 (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x180231048 (-EnforceEventStoreMaxSize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003690 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180056FC8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x180075400 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z @ 0x180075F28 (--$_UIntegral_to_buff@DI@std@@YAPEADPEADI@Z.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180130340 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ @ 0x18013093C (--$Next@K@SqliteQueryResult@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801347F8 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180138464 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
        Microsoft::Diagnostics::SqlConnection *this,
        unsigned int a2,
        char a3)
{
  _BYTE *v6; // rax
  void **v7; // rdx
  wilp *v8; // rcx
  int v9; // r14d
  wilp *v10; // rbx
  _DWORD *v11; // rax
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // rax
  struct sqlite3_stmt *v14; // rdx
  const char *v15; // r9
  unsigned int v16; // ebx
  unsigned int v17; // esi
  _BYTE *v18; // rax
  std::_Ref_count_base **v19; // rdx
  void **v20; // rcx
  int v21; // r14d
  wilp *v22; // rbx
  _DWORD *v23; // rax
  std::_Ref_count_base *v24; // rcx
  __int64 v25; // rax
  struct sqlite3_stmt *v26; // rdx
  int v27; // ebx
  const char *v28; // r9
  int CurrentUsedPageCount; // eax
  wilp *v31; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+38h] [rbp-D0h]
  __int64 v33; // [rsp+40h] [rbp-C8h]
  __int64 v34; // [rsp+48h] [rbp-C0h] BYREF
  std::_Ref_count_base *v35; // [rsp+50h] [rbp-B8h]
  __int64 v36; // [rsp+60h] [rbp-A8h]
  void **v37; // [rsp+68h] [rbp-A0h] BYREF
  std::_Ref_count_base *v38; // [rsp+70h] [rbp-98h]
  unsigned __int64 v39; // [rsp+78h] [rbp-90h]
  unsigned __int64 v40; // [rsp+80h] [rbp-88h]
  std::_Ref_count_base *v41[2]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v42; // [rsp+98h] [rbp-70h]
  unsigned __int64 v43; // [rsp+A0h] [rbp-68h]
  void *Src[4]; // [rsp+A8h] [rbp-60h] BYREF
  wilp *v45[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v46; // [rsp+D8h] [rbp-30h]
  _BYTE v47[11]; // [rsp+DDh] [rbp-2Bh] BYREF
  _QWORD v48[2]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v49[11]; // [rsp+FDh] [rbp-Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v33 = -2LL;
  std::string::string(Src, "PRAGMA max_page_count=");
  v6 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>((__int64)v47, a2);
  std::string::string((__int64)&v37, v6, v47);
  v7 = (void **)&v37;
  if ( v40 >= 0x10 )
    v7 = v37;
  std::string::append(Src, v7, v39);
  std::string::_Tidy_deallocate((__int64)&v37);
  std::string::append(Src, ";", 1uLL);
  v8 = (wilp *)Src;
  if ( Src[3] >= (void *)0x10 )
    v8 = (wilp *)Src[0];
  v45[0] = v8;
  v45[1] = (wilp *)Src[2];
  Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)&v31, this, (__int64)v45);
  v9 = v32;
  *(_OWORD *)v45 = 0LL;
  v10 = v31;
  if ( v31 )
  {
    v48[0] = v31;
    v11 = operator new(0x18uLL);
    v48[0] = v11;
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v11 + 2) = v10;
    v45[0] = (wilp *)(v11 + 4);
    v12 = v45[1];
    v45[1] = (wilp *)v11;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
  }
  v46 = v9;
  v13 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v45, &v37);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v13);
  if ( (_BYTE)v40 && v38 )
    std::_Ref_count_base::_Decref(v38);
  if ( v45[1] )
    std::_Ref_count_base::_Decref(v45[1]);
  v16 = *((_DWORD *)this + 2);
  if ( v16 < a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      478LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      v15);
    __debugbreak();
  }
  if ( v16 == a2 )
  {
    if ( !a3 )
    {
      v17 = 40960 * a2;
      if ( v17 > 0x3200000 )
        v17 = 52428800;
      std::string::string(&v37, "PRAGMA mmap_size = ");
      v18 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned int>((__int64)v49, v17);
      std::string::string((__int64)v41, v18, v49);
      v19 = v41;
      if ( v43 >= 0x10 )
        v19 = (std::_Ref_count_base **)v41[0];
      std::string::append((void **)&v37, v19, v42);
      std::string::_Tidy_deallocate((__int64)v41);
      std::string::append((void **)&v37, ";", 1uLL);
      v20 = (void **)&v37;
      if ( v40 >= 0x10 )
        v20 = v37;
      v48[0] = v20;
      v48[1] = v39;
      Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v45, this, (__int64)v48);
      v21 = (int)v45[1];
      v48[0] = v41;
      *(_OWORD *)v41 = 0LL;
      v22 = v45[0];
      if ( v45[0] )
      {
        v23 = operator new(0x18uLL);
        v48[0] = v23;
        v23[2] = 1;
        v23[3] = 1;
        *(_QWORD *)v23 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
        *((_QWORD *)v23 + 2) = v22;
        v41[0] = (std::_Ref_count_base *)(v23 + 4);
        v24 = v41[1];
        v41[1] = (std::_Ref_count_base *)v23;
        if ( v24 )
          std::_Ref_count_base::_Decref(v24);
      }
      LODWORD(v42) = v21;
      v25 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v41, &v34);
      v27 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned long>(v25);
      if ( (_BYTE)v36 && v35 )
        std::_Ref_count_base::_Decref(v35);
      if ( v41[1] )
        std::_Ref_count_base::_Decref(v41[1]);
      if ( v27 != v17 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          501LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
          v28);
      if ( v45[0] )
        wilp::sqlite_finalize_wrapper(v45[0], v26);
      std::string::_Tidy_deallocate((__int64)&v37);
    }
    CurrentUsedPageCount = Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(this);
    v16 = *((_DWORD *)this + 2);
    *((double *)this + 2) = (double)CurrentUsedPageCount * 100.0 / (double)(int)v16;
  }
  if ( v31 )
  {
    LOBYTE(v14) = 1;
    wilp::sqlite_finalize_wrapper(v31, v14);
  }
  std::string::_Tidy_deallocate((__int64)Src);
  return v16;
}
