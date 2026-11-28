/*
 * XREFs of ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x18004C918
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18002A0B4 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x18002A720 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::string::operator std::string_view(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax

  v2 = a1;
  if ( a1[3] >= 0x10uLL )
    v2 = (_QWORD *)*a1;
  *a2 = v2;
  a2[1] = a1[2];
  return a2;
}
