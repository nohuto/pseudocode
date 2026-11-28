/*
 * XREFs of ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180068AF8
 * Callers:
 *     _lambda_1e61351db13153e30b6a5c34fa443c49_::operator() @ 0x18001445C (_lambda_1e61351db13153e30b6a5c34fa443c49_--operator().c)
 *     __lambda_1e61351db13153e30b6a5c34fa443c49_::operator()_::_1_::dtor$1 @ 0x180014611 (__lambda_1e61351db13153e30b6a5c34fa443c49_--operator()_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$2 @ 0x18006AA1F (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$3 @ 0x18006AA2B (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency_::_1_::dtor$1 @ 0x180231592 (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllDataByLatency_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$1 @ 0x1802316C2 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$8 @ 0x1802316CE (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$8.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068E08 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::optional<Microsoft::Diagnostics::ReadResult>::~optional<Microsoft::Diagnostics::ReadResult>(
        Microsoft::Diagnostics::ReadResult *a1)
{
  if ( *((_BYTE *)a1 + 136) )
    Microsoft::Diagnostics::ReadResult::~ReadResult(a1);
}
