/*
 * XREFs of ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1801FA424
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB8DC (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall JsonEventReaderBase::AddValueGuid(
        __int64 **this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3)
{
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  if ( ((unsigned __int8 (__fastcall *)(__int64 **, const struct JsonEventReaderBase::FieldInfo *, __int64, __int64))(*this)[7])(
         this,
         a2,
         16LL,
         a3) )
  {
    JsonBuilder::AddValue(this[5], &v6, 0, (__int64)a2, (__int64)a2 + 16, 0xFBu, 0x10u, a3);
  }
}
