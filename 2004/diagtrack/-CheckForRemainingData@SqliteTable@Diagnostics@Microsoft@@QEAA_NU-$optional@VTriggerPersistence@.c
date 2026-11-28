/*
 * XREFs of ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x1801256DC
 * Callers:
 *     ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180125660 (-HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18006B7BC (--$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18007DE3C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18007F198 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012584C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@D@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAD@Z @ 0x180125870 (--$Bind@D@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@$$QEAD@Z.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(__int64 a1, __int16 a2, __int16 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  bool v6; // bl
  int *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 **v15; // rax
  __int64 *v17[3]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v18[3]; // [rsp+38h] [rbp-28h] BYREF
  char v19; // [rsp+50h] [rbp-10h]
  __int16 v20; // [rsp+78h] [rbp+18h] BYREF
  __int16 v21; // [rsp+80h] [rbp+20h]

  v21 = a3;
  v20 = a2;
  if ( (_BYTE)a2 )
  {
    if ( (_BYTE)a3 )
    {
      v11 = *(int **)(a1 + 96);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v11);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v11);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v17,
        *(struct sqlite3_stmt **)v11,
        v11[2]);
      v12 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, (__int64)v18);
    }
    else
    {
      LOBYTE(v20) = HIBYTE(v20);
      v15 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<char>(*(_QWORD *)(a1 + 112), v17, &v20);
      v12 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v15, (__int64)v18);
    }
    v6 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v12, v13, v14);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(v18);
  }
  else if ( (_BYTE)a3 )
  {
    v7 = *(int **)(a1 + 104);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v7);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v17,
      *(struct sqlite3_stmt **)v7,
      v7[2]);
    v8 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, (__int64)v18);
    v6 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v8, v9, v10);
    if ( v19 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v18);
  }
  else
  {
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v17,
      **(struct sqlite3_stmt ***)(a1 + 88),
      *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL));
    v3 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, (__int64)v18);
    v6 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v3, v4, v5);
    if ( v19 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v18);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v17);
  return v6;
}
