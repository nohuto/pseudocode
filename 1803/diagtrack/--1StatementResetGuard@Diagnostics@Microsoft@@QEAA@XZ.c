/*
 * XREFs of ??1StatementResetGuard@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047160
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18003DDF0 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::dtor$5 @ 0x18003DEF0 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SqliteTable::ClearAll_::_1_::dtor$0 @ 0x180047630 (_Microsoft--Diagnostics--SqliteTable--ClearAll_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::ClearNormalEvents_::_1_::dtor$0 @ 0x18004774F (_Microsoft--Diagnostics--SqliteTable--ClearNormalEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteTable::ClearNormalEvents_::_1_::dtor$1 @ 0x18004775B (_Microsoft--Diagnostics--SqliteTable--ClearNormalEvents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteTable::Read_::_1_::dtor$0 @ 0x180048F45 (_Microsoft--Diagnostics--SqliteTable--Read_--_1_--dtor$0.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180049040 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@VAsimovConstantEventBuffer@D.c)
 *     _Microsoft::Diagnostics::SqliteTable::TryInsert_::_1_::dtor$3 @ 0x180049551 (_Microsoft--Diagnostics--SqliteTable--TryInsert_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::StatementResetGuard::~StatementResetGuard(
        Microsoft::Diagnostics::StatementResetGuard *this)
{
  sqlite3_reset(**(_QWORD **)this);
}
