/*
 * XREFs of ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x1802280F4
 * Callers:
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002AC04 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 * Callees:
 *     memchr_0 @ 0x18002E163 (memchr_0.c)
 */

__int64 __fastcall std::string::find(_QWORD *a1, char a2, unsigned __int64 a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 v5; // r8
  _BYTE *v6; // rax

  v4 = a1;
  if ( a1[3] >= 0x10uLL )
    v4 = (_QWORD *)*a1;
  v5 = a1[2];
  if ( a3 < v5 && (v6 = memchr_0((char *)v4 + a3, a2, v5 - a3)) != 0LL )
    return v6 - (_BYTE *)v4;
  else
    return -1LL;
}
