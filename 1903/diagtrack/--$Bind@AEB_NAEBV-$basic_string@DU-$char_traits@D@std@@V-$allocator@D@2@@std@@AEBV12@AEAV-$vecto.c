/*
 * XREFs of ??$Bind@AEB_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@AEBV65@AEBKAEA_K$$QEAE$$QEAD7$$QEAHAEA_J@Z @ 0x18022F88C
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180233D24 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180133010 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@AEBV54@AEBKAEA_K$$QEAE$$QEAD6$$QEAHAEA_J@Z @ 0x18022FC68 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$vector.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::Bind<bool const &,std::string const &,std::string const &,std::vector<enum gsl::byte> &,std::vector<enum gsl::byte> const &,unsigned long const &,unsigned __int64 &,unsigned char,char,char,int,__int64 &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // rbx
  int v17; // edi
  std::_Ref_count_base *v18; // rcx
  _DWORD *v20; // [rsp+98h] [rbp+10h]

  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::string const &,std::vector<enum gsl::byte> &,std::vector<enum gsl::byte> const &,unsigned long const &,unsigned __int64 &,unsigned char,char,char,int,__int64 &>(
    this,
    a6,
    a7,
    a8,
    a9,
    a10,
    a11,
    a12,
    a13,
    a14);
  v16 = *(_QWORD *)this;
  v17 = *((_DWORD *)this + 2);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( v16 )
  {
    v20 = operator new(0x18uLL);
    v20[2] = 1;
    v20[3] = 1;
    *(_QWORD *)v20 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v20 + 2) = v16;
    *(_QWORD *)a2 = v20 + 4;
    v18 = *(std::_Ref_count_base **)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v20;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
  }
  *(_DWORD *)(a2 + 16) = v17;
  return a2;
}
