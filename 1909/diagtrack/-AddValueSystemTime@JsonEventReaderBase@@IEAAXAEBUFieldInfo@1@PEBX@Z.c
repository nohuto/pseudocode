/*
 * XREFs of ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1801FA4AC
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB68C (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall JsonEventReaderBase::AddValueSystemTime(
        __int64 **this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        SYSTEMTIME *a3)
{
  SYSTEMTIME v6; // xmm0
  _FILETIME FileTime; // [rsp+40h] [rbp-48h] BYREF
  __int128 v8; // [rsp+48h] [rbp-40h] BYREF
  SYSTEMTIME SystemTime; // [rsp+58h] [rbp-30h] BYREF

  if ( ((unsigned __int8 (__fastcall *)(__int64 **, const struct JsonEventReaderBase::FieldInfo *, __int64, SYSTEMTIME *))(*this)[7])(
         this,
         a2,
         16LL,
         a3) )
  {
    v6 = *a3;
    FileTime = 0LL;
    SystemTime = v6;
    SystemTimeToFileTime(&SystemTime, &FileTime);
    JsonBuilder::AddValue(this[5], &v8, 0, (__int64)a2, (__int64)a2 + 16, 0xFAu, 8u, (__int64)&FileTime);
  }
}
