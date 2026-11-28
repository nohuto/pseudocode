/*
 * XREFs of ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011FAA8
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800696C0 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ??1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012C85C (--1InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801AF150 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18025A048 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x18025BAD0 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$6 @ 0x1802AE09B (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$4 @ 0x1802AE0BF (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$1 @ 0x1802B2A36 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$6 @ 0x1802B64BE (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertE_ea_1802B64BE.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistCategories_::_1_::dtor$1 @ 0x1802BD8E8 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistCategories_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$4 @ 0x1802C8D70 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata(char **this)
{
  std::wstring::_Tidy_deallocate(this + 24);
  std::wstring::_Tidy_deallocate(this + 20);
  std::wstring::_Tidy_deallocate(this + 16);
  std::wstring::_Tidy_deallocate(this + 12);
  std::wstring::_Tidy_deallocate(this + 8);
  std::wstring::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate(this);
}
