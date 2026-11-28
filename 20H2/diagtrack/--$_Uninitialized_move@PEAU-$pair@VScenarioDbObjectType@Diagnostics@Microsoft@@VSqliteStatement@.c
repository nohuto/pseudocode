/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@PEAU12@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@YAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x1801EFAAC
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@QEAAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@1@QEAU21@$$QEAU21@@Z @ 0x1801EF5B0 (--$_Emplace_reallocate@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@std@@@std@@YAXPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@0@0AEAV?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@0@@Z @ 0x1801EF574 (--$_Destroy_range@V-$allocator@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteState.c)
 */

struct sqlite3_stmt *__fastcall std::_Uninitialized_move<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement> *,std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement> *,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>>(
        __int64 a1,
        __int64 a2,
        struct sqlite3_stmt *a3)
{
  __int64 v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 8;
    v5 = (char *)a3 - a1;
    do
    {
      *(_WORD *)a3 = *(_WORD *)(v4 - 8);
      a3 = (struct sqlite3_stmt *)((char *)a3 + 24);
      *(_QWORD *)&v5[v4] = *(_QWORD *)v4;
      *(_QWORD *)v4 = 0LL;
      *(_DWORD *)&v5[v4 + 8] = *(_DWORD *)(v4 + 8);
      v4 += 24LL;
    }
    while ( v4 - 8 != a2 );
  }
  std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>>(
    a3,
    a3);
  return a3;
}
