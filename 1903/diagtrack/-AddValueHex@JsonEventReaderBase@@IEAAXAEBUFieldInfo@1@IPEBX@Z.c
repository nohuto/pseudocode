/*
 * XREFs of ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801FA4A0
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB8DC (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEBXI2@Z @ 0x1801FC3B0 (-JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$.c)
 */

void __fastcall JsonEventReaderBase::AddValueHex(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        int a3,
        const void *a4)
{
  int v4; // esi
  int v6; // edi
  __int64 v8; // rcx
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = (int)a4;
  v6 = (int)a2;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v8 = *((_QWORD *)this + 5);
    v9[0] = L"0x";
    v9[1] = *((_BYTE *)this + 33) & 2;
    JsonPushBackHexDigits(v8, v6, v6 + 16, v4, a3, (__int64)v9);
  }
}
