/*
 * XREFs of ??1EtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180006260
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem_::_1_::dtor$0 @ 0x1802063CA (_Microsoft--Diagnostics--EventTranscriptManager--InsertEventRecordWorkItem--InsertEventRecordWor.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem_::_1_::dtor$0 @ 0x1802064D3 (_Microsoft--Diagnostics--EventTranscriptManager--InsertTagInfoWorkItem--InsertTagInfoWorkItem_--.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::~EtmWorkItem(
        Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem::`vftable';
}
