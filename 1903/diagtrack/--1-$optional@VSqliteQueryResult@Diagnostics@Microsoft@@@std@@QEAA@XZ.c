/*
 * XREFs of ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180132520
 * Callers:
 *     _Microsoft::Diagnostics::SqlConnection::SqlConnection_::_1_::dtor$5 @ 0x180132467 (_Microsoft--Diagnostics--SqlConnection--SqlConnection_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql_::_1_::dtor$2 @ 0x180133B95 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeSubtypelessScenarioObject_ea_180133B95.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql_::_1_::dtor$2 @ 0x180133D44 (_Microsoft--Diagnostics--ScenariosSqliteTable--DeserializeTopLevelScenarioDefFromSq_ea_180133D44.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$5 @ 0x1801348F4 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespac_ea_1801348F4.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$3 @ 0x180134BBB (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$2 @ 0x180134F7C (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics_::_1_::dtor$5 @ 0x180137BF9 (_Microsoft--Diagnostics--ScenariosSqliteTable--UpdateStatistics_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SqliteTable::DeleteLowerPriorityData_::_1_::dtor$2 @ 0x180232461 (_Microsoft--Diagnostics--SqliteTable--DeleteLowerPriorityData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteTable::Read_::_1_::dtor$1 @ 0x180233D04 (_Microsoft--Diagnostics--SqliteTable--Read_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  if ( *(_BYTE *)(a1 + 24) )
  {
    v1 = *(std::_Ref_count_base **)(a1 + 8);
    if ( v1 )
      std::_Ref_count_base::_Decref(v1);
  }
}
