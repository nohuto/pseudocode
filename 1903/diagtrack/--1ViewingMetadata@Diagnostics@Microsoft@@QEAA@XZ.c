/*
 * XREFs of ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001DDC0
 * Callers:
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@42AEBVIAsimovEvent@23@@Z @ 0x18001E804 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$7 @ 0x18001EBC7 (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertE_ea_18001EBC7.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18001FD58 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$4 @ 0x1800202F7 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$4.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180063E00 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor$14 @ 0x1800644DE (_Microsoft--Diagnostics--AsimovUploadWorkItem--UploadBuffer_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$1 @ 0x1801AE0CB (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$1.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AE3E0 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180211FC0 (--_GInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18021BF3C (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata(
        Microsoft::Diagnostics::ViewingMetadata *this)
{
  std::wstring::~wstring((__int64)this + 192);
  std::wstring::~wstring((__int64)this + 160);
  std::wstring::~wstring((__int64)this + 128);
  std::wstring::~wstring((__int64)this + 96);
  std::wstring::~wstring((__int64)this + 64);
  std::wstring::~wstring((__int64)this + 32);
  std::wstring::~wstring((__int64)this);
}
