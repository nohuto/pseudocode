/*
 * XREFs of ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180196428
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180197820 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBXI2@Z @ 0x180198218 (-JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$c.c)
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
    v9[1] = *((_BYTE *)this + 34) & 2;
    JsonPushBackHexDigits(v8, v6, v6 + 16, v4, a3, (__int64)v9);
  }
}
