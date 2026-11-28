/*
 * XREFs of ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x180265D94
 * Callers:
 *     ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x18025FADC (-ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026491C (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 * Callees:
 *     memchr_0 @ 0x1802A898F (memchr_0.c)
 */

__int64 __fastcall std::string::find(_QWORD *a1, char a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r8
  _QWORD *v5; // rbx
  _BYTE *v6; // rax

  v4 = a1[2];
  v5 = a1;
  if ( a1[3] >= 0x10uLL )
    v5 = (_QWORD *)*a1;
  if ( a3 < v4 && (v6 = memchr_0((char *)v5 + a3, a2, v4 - a3)) != 0LL )
    return v6 - (_BYTE *)v5;
  else
    return -1LL;
}
