/*
 * XREFs of ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801FA7A8
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB8DC (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall JsonEventReaderBase::AddValueWide(
        __int64 **this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        int a3,
        __int64 a4)
{
  unsigned int v4; // edi
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = a3 & 0xFFFFFFFE;
  if ( ((unsigned __int8 (__fastcall *)(__int64 **, const struct JsonEventReaderBase::FieldInfo *, _QWORD))(*this)[7])(
         this,
         a2,
         a3 & 0xFFFFFFFE) )
  {
    JsonBuilder::AddValue(this[5], &v8, 0, (__int64)a2, (__int64)a2 + 16, 0xF5u, v4, a4);
  }
}
