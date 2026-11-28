/*
 * XREFs of ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x1801F1784
 * Callers:
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1801F1B40 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1801F25D0 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801F2A7C (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall JsonEventReaderBase::AddValueRaw(__int64 **a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  _OWORD *result; // rax
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF

  result = (_OWORD *)((__int64 (__fastcall *)(__int64 **, __int64, _QWORD, __int64))(*a1)[7])(a1, a2, a4, a5);
  if ( (_BYTE)result )
    return JsonBuilder::AddValue(a1[5], &v10, 0, a2, a2 + 16, a3, a4, a5);
  return result;
}
