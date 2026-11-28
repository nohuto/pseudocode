/*
 * XREFs of ?RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x18006AE20
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ConvertScenarioDbObjectTypeToRemoveRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18006AEE8 (-ConvertScenarioDbObjectTypeToRemoveRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AV.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x18006B480 (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 *     ?GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@23@_K@Z @ 0x18006B4E0 (-GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@.c)
 *     ?DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x18006B620 (-DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18007DF74 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::RemoveRefObject(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  std::_Mutex_base *v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rax
  _BYTE v9[24]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v10[40]; // [rsp+48h] [rbp-28h] BYREF
  char v11; // [rsp+90h] [rbp+20h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+30h] BYREF

  v12 = a3;
  v5 = (std::_Mutex_base *)(a1 + 192);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 192));
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToRemoveRefQuery(v6, &v11, a2);
  v7 = (_QWORD *)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                   a1 + 272,
                   &v11);
  v8 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(*v7, v9, &v12);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v8, v10);
  if ( v10[24] )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v10);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v9);
  if ( !(unsigned int)Microsoft::Diagnostics::ScenariosSqliteTable::GetObjectReferenceCount(a1, a2, v12) )
    Microsoft::Diagnostics::ScenariosSqliteTable::DeleteObject(a1, a2, v12);
  std::_Mutex_base::unlock(v5);
}
