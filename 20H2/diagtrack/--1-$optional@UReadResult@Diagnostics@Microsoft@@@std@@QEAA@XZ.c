/*
 * XREFs of ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180148E0C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$1 @ 0x1802B0A31 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$6 @ 0x1802B0A43 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$2 @ 0x1802B6CE2 (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$3 @ 0x1802B6CF4 (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$3.c)
 *     __lambda_addbfbcc2c763842573661cc64df0a6e_::operator()_::_1_::dtor$1 @ 0x1802B93E7 (__lambda_addbfbcc2c763842573661cc64df0a6e_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency_::_1_::dtor$1 @ 0x1802CA283 (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllDataByLatency_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::optional<Microsoft::Diagnostics::ReadResult>::~optional<Microsoft::Diagnostics::ReadResult>(
        Microsoft::Diagnostics::ReadResult *a1)
{
  std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>(a1);
}
