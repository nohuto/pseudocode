/*
 * XREFs of sub_18055B358 @ 0x18055B358
 * Callers:
 *     sub_18048D270 @ 0x18048D270 (sub_18048D270.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055B358(__int64 a1))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64))qword_1806D5C08;
  if ( qword_1806D5C08 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C08, (const CHAR *)0x180);
    result = (__int64 (__fastcall *)(__int64, __int64))qword_1806D5C08;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, 1LL);
  return result;
}
