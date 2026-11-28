/*
 * XREFs of ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1801FA528
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB8DC (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ @ 0x1801FA29C (--$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ.c)
 */

void __fastcall JsonEventReaderBase::AddValueIPv4(
        __int64 **this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned __int8 *a3)
{
  int v6; // eax
  int v7; // [rsp+20h] [rbp-78h]
  int v8; // [rsp+28h] [rbp-70h]
  __int128 v9; // [rsp+40h] [rbp-58h] BYREF
  wchar_t v10[16]; // [rsp+50h] [rbp-48h] BYREF

  if ( ((unsigned __int8 (__fastcall *)(__int64 **, const struct JsonEventReaderBase::FieldInfo *, __int64, unsigned __int8 *))(*this)[7])(
         this,
         a2,
         4LL,
         a3) )
  {
    v8 = a3[3];
    v7 = a3[2];
    v6 = swprintf_s<16>(v10, L"%u.%u.%u.%u", *a3, a3[1], v7, v8);
    JsonBuilder::AddValue(this[5], &v9, 0, (__int64)a2, (__int64)a2 + 16, 0xF5u, 2 * v6, (__int64)v10);
  }
}
