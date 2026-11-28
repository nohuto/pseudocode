/*
 * XREFs of ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18015120C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$1 @ 0x1802ACA6A (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$6 @ 0x1802ACA7C (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$2 @ 0x1802ACF6A (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$3 @ 0x1802ACF7C (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$3.c)
 *     __lambda_14625457ae7565a1be8e26c501f452a8_::operator()_::_1_::dtor$1 @ 0x1802B8683 (__lambda_14625457ae7565a1be8e26c501f452a8_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency_::_1_::dtor$1 @ 0x1802C8A53 (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllDataByLatency_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::optional<Microsoft::Diagnostics::ReadResult>::~optional<Microsoft::Diagnostics::ReadResult>(
        Microsoft::Diagnostics::ReadResult *a1)
{
  std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>(a1);
}
