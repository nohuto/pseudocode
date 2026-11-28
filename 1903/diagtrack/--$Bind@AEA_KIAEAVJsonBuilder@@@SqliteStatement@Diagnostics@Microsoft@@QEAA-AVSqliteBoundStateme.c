/*
 * XREFs of ??$Bind@AEA_KIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K$$QEAIAEAVJsonBuilder@@@Z @ 0x180130AEC
 * Callers:
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x180136F60 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilder@@@Z @ 0x180130C78 (--$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilde.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180133010 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &,unsigned int,JsonBuilder &>(
        Microsoft::Diagnostics::SqliteStatement *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v8; // rbx
  int v9; // edi
  std::_Ref_count_base *v10; // rcx
  _DWORD *v12; // [rsp+48h] [rbp+10h]

  Microsoft::Diagnostics::SqliteStatement::BindCol(a1, 1, *a3);
  Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned int,JsonBuilder &>(a1, 1LL, a4, a5, -2LL);
  v8 = *(_QWORD *)a1;
  v9 = *((_DWORD *)a1 + 2);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  if ( v8 )
  {
    v12 = operator new(0x18uLL);
    v12[2] = 1;
    v12[3] = 1;
    *(_QWORD *)v12 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
    *((_QWORD *)v12 + 2) = v8;
    *(_QWORD *)a2 = v12 + 4;
    v10 = *(std::_Ref_count_base **)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v12;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  *(_DWORD *)(a2 + 16) = v9;
  return a2;
}
