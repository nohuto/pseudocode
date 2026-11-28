/*
 * XREFs of ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18009E8F8
 * Callers:
 *     ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18009E4C0 (-HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18001FC6C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180020FC8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@D@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAD@Z @ 0x18009E890 (--$Bind@D@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@$$QEAD@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18009E8D4 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A0088 (--$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(__int64 a1, char a2, char a3)
{
  __int64 v3; // rax
  char v4; // bl
  int *v5; // rbx
  __int64 v6; // rax
  int *v7; // rbx
  __int64 v8; // rax
  __int64 **v9; // rax
  __int64 *v11[3]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v12[3]; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+50h] [rbp-10h]

  if ( a2 )
  {
    if ( a3 )
    {
      v7 = *(int **)(a1 + 96);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v7);
      Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v7);
      Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
        (Microsoft::Diagnostics::SqliteBoundStatement *)v11,
        *(struct sqlite3_stmt **)v7,
        v7[2]);
      v8 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v11, (__int64)v12);
    }
    else
    {
      v9 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<char>(
                         *(int **)(a1 + 112),
                         (Microsoft::Diagnostics::SqliteBoundStatement *)v11);
      v8 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v9, (__int64)v12);
    }
    v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v8);
    std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v12);
  }
  else if ( a3 )
  {
    v5 = *(int **)(a1 + 104);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v5);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v11,
      *(struct sqlite3_stmt **)v5,
      v5[2]);
    v6 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v11, (__int64)v12);
    v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v6);
    if ( v13 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v12);
  }
  else
  {
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v11,
      **(struct sqlite3_stmt ***)(a1 + 88),
      *(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL));
    v3 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v11, (__int64)v12);
    v4 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(v3);
    if ( v13 )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v12);
  }
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v11);
  return v4;
}
