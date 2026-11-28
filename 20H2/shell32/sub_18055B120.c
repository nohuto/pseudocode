/*
 * XREFs of sub_18055B120 @ 0x18055B120
 * Callers:
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055B120(__int64 a1, __int64 a2))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64))qword_1806D5BD0;
  if ( qword_1806D5BD0 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BD0, (const CHAR *)0x19E);
    result = (__int64 (__fastcall *)(__int64, __int64))qword_1806D5BD0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, a2);
  return result;
}
