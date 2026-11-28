/*
 * XREFs of ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x180133088
 * Callers:
 *     ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180133A20 (-DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVS.c)
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180133BC0 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x180134620 (-DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z.c)
 *     ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x180134E10 (-GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AVJsonBuild.c)
 *     ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x180136DB0 (-SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObject.c)
 *     ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x180136F60 (-SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScena.c)
 *     ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x180137100 (-SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScena.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18013085C (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?ConvertScenarioDbObjectTypeToCheckQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x1801332C0 (-ConvertScenarioDbObjectTypeToCheckQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801376EC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x1801385BC (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  __int64 v5; // rcx
  Microsoft::Diagnostics::SqliteStatement **v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edx
  _QWORD *v11; // rcx
  bool v12; // bl
  int v13; // eax
  _Mtx_t v15; // [rsp+28h] [rbp-48h] BYREF
  char v16; // [rsp+30h] [rbp-40h]
  _BYTE v17[8]; // [rsp+38h] [rbp-38h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-30h]
  _BYTE v19[8]; // [rsp+50h] [rbp-20h] BYREF
  std::_Ref_count_base *v20; // [rsp+58h] [rbp-18h]
  char v21; // [rsp+68h] [rbp-8h]
  char v22; // [rsp+80h] [rbp+10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+20h] BYREF

  v23 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToCheckQuery(v5, &v22, a2);
  v6 = (Microsoft::Diagnostics::SqliteStatement **)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                                                     a1 + 272,
                                                     &v22);
  v7 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(*v6, (__int64)v17, &v23);
  v8 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v7, v19);
  v10 = *(_DWORD *)(v8 + 16);
  if ( v10 >= *(_DWORD *)(v8 + 20) )
  {
    _o_terminate(v9);
    return Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists_::_1_::dtor_0();
  }
  else
  {
    *(_DWORD *)(v8 + 16) = v10 + 1;
    v11 = *(_QWORD **)v8;
    if ( *(_QWORD *)v8 )
      v11 = (_QWORD *)*v11;
    v12 = sqlite3_column_int64(v11) != 0;
    if ( v21 && v20 )
      std::_Ref_count_base::_Decref(v20);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    if ( v16 )
    {
      v13 = _Mtx_unlock(v15);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
    return v12;
  }
}
