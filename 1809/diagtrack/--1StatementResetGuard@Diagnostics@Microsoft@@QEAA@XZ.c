/*
 * XREFs of ??1StatementResetGuard@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059564
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::DeleteTableData_::_1_::dtor$0 @ 0x18001399C (_Microsoft--Diagnostics--SqliteTable--DeleteTableData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::ClearAll_::_1_::dtor$0 @ 0x180059A4A (_Microsoft--Diagnostics--SqliteTable--ClearAll_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::ClearNormalEvents_::_1_::dtor$0 @ 0x180059BAF (_Microsoft--Diagnostics--SqliteTable--ClearNormalEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::ClearNormalEvents_::_1_::dtor$1 @ 0x180059BBB (_Microsoft--Diagnostics--SqliteTable--ClearNormalEvents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteTable::Read_::_1_::dtor$0 @ 0x18005B638 (_Microsoft--Diagnostics--SqliteTable--Read_--_1_--dtor$0.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x18005B710 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::dtor$3 @ 0x18005BCCD (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::AddRefObject_::_1_::dtor$1 @ 0x1801312B5 (_Microsoft--Diagnostics--ScenariosSqliteTable--AddRefObject_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists_::_1_::dtor$1 @ 0x1801313BF (_Microsoft--Diagnostics--ScenariosSqliteTable--CheckObjectExists_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeleteObject_::_1_::dtor$1 @ 0x1801319CD (_Microsoft--Diagnostics--ScenariosSqliteTable--DeleteObject_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql_::_1_::dtor$1 @ 0x180131BFE (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeSubtypelessScenarioObject_ea_180131BFE.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql_::_1_::dtor$1 @ 0x180131DC9 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeTopLevelScenarioDefFromSq_ea_180131DC9.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetObjectReferenceCount_::_1_::dtor$1 @ 0x180132D35 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetObjectReferenceCount_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$1 @ 0x180132EE9 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::RemoveRefObject_::_1_::dtor$1 @ 0x180134E2A (_Microsoft--Diagnostics--ScenariosSqliteTable--RemoveRefObject_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeScenarioObjectToSql_::_1_::dtor$2 @ 0x18013540C (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeScenarioObjectToSql_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeSubtypelessScenarioObjectToSql_::_1_::dtor$2 @ 0x1801355AE (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeSubtypelessScenarioObjectTo_ea_1801355AE.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql_::_1_::dtor$2 @ 0x18013573A (_Microsoft--Diagnostics--ScenariosSqliteTable--SerializeTopLevelScenarioDefToSql_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::StatementResetGuard::~StatementResetGuard(
        Microsoft::Diagnostics::StatementResetGuard *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  *(_DWORD *)(v1 + 8) = 0;
  sqlite3_reset(*(_QWORD *)v1);
}
