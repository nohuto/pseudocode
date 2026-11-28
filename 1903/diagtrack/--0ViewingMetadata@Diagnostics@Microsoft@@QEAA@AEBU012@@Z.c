/*
 * XREFs of ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18001DCC0
 * Callers:
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@42AEBVIAsimovEvent@23@@Z @ 0x18001E804 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18001FD58 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?GetViewingMetadata@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AUViewingMetadata@23@XZ @ 0x180020884 (-GetViewingMetadata@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AUViewingMetadata@23@XZ.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801ADD20 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::ViewingMetadata *__fastcall Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
        Microsoft::Diagnostics::ViewingMetadata *this,
        const struct Microsoft::Diagnostics::ViewingMetadata *a2)
{
  std::wstring::wstring(this, a2);
  std::wstring::wstring((char *)this + 32, (char *)a2 + 32);
  std::wstring::wstring((char *)this + 64, (char *)a2 + 64);
  std::wstring::wstring((char *)this + 96, (char *)a2 + 96);
  std::wstring::wstring((char *)this + 128, (char *)a2 + 128);
  std::wstring::wstring((char *)this + 160, (char *)a2 + 160);
  std::wstring::wstring((char *)this + 192, (char *)a2 + 192);
  return this;
}
