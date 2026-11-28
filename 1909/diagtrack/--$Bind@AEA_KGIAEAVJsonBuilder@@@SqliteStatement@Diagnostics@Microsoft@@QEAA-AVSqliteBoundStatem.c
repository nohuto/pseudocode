/*
 * XREFs of ??$Bind@AEA_KGIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K$$QEAG$$QEAIAEAVJsonBuilder@@@Z @ 0x18013060C
 * Callers:
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x1801369C0 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilder@@@Z @ 0x180130888 (--$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilde.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180132C20 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &,unsigned short,unsigned int,JsonBuilder &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        __int64 *a3,
        unsigned __int16 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // rbx
  int v10; // edi
  std::_Ref_count_base *v11; // rcx
  _DWORD *v13; // [rsp+48h] [rbp+10h]

  Microsoft::Diagnostics::SqliteStatement::BindCol(this, 1, *a3);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this, 2, *a4);
  Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned int,JsonBuilder &>(this, 2LL, a5, a6, -2LL);
  v9 = *(_QWORD *)this;
  v10 = *((_DWORD *)this + 2);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( v9 )
  {
    v13 = operator new(0x18uLL);
    v13[2] = 1;
    v13[3] = 1;
    *(_QWORD *)v13 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v13 + 2) = v9;
    *(_QWORD *)a2 = v13 + 4;
    v11 = *(std::_Ref_count_base **)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v13;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  *(_DWORD *)(a2 + 16) = v10;
  return a2;
}
