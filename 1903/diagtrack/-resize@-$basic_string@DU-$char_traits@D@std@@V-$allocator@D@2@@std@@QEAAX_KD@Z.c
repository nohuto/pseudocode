/*
 * XREFs of ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18005A6AC
 * Callers:
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800208A8 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::string::resize(void **a1, _BYTE *a2)
{
  void **result; // rax

  result = a1 + 2;
  if ( a2 > a1[2] )
    return std::string::append(a1, a2 - (_BYTE *)*result, 0LL);
  if ( (unsigned __int64)a1[3] >= 0x10 )
    a1 = (void **)*a1;
  *result = a2;
  a2[(_QWORD)a1] = 0;
  return result;
}
