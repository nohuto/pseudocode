/*
 * XREFs of ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x180081658
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800696C0 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18025A048 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@K@Z @ 0x18025BAD0 (-DoPersistCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWor.c)
 * Callees:
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180081978 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 */

Microsoft::Diagnostics::ViewingMetadata *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
        __int64 a1,
        Microsoft::Diagnostics::ViewingMetadata *a2)
{
  Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
    a2,
    (const struct Microsoft::Diagnostics::ViewingMetadata *)(a1 + 208));
  return a2;
}
