/*
 * XREFs of ?RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x180136870
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18013085C (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?ConvertScenarioDbObjectTypeToRemoveRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180133550 (-ConvertScenarioDbObjectTypeToRemoveRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AV.c)
 *     ?GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@23@_K@Z @ 0x180134CD4 (-GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801376EC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x1801385BC (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::RemoveRefObject(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  __int64 v5; // rcx
  Microsoft::Diagnostics::SqliteStatement **v6; // rax
  __int64 v7; // rax
  int v8; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-48h] BYREF
  char v10; // [rsp+30h] [rbp-40h]
  _BYTE v11[8]; // [rsp+38h] [rbp-38h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-30h]
  _BYTE v13[8]; // [rsp+50h] [rbp-20h] BYREF
  std::_Ref_count_base *v14; // [rsp+58h] [rbp-18h]
  char v15; // [rsp+68h] [rbp-8h]
  char v16; // [rsp+80h] [rbp+10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+20h] BYREF

  v17 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToRemoveRefQuery(v5, (__int64)&v16, a2);
  v6 = (Microsoft::Diagnostics::SqliteStatement **)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                                                     a1 + 272,
                                                     &v16);
  v7 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(*v6, (__int64)v11, &v17);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v7, v13);
  if ( v15 && v14 )
    std::_Ref_count_base::_Decref(v14);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  if ( !(unsigned int)Microsoft::Diagnostics::ScenariosSqliteTable::GetObjectReferenceCount(a1, a2, v17) )
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 144LL))(a1, a2, v17);
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
