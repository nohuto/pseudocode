/*
 * XREFs of sub_1800EA6FC @ 0x1800EA6FC
 * Callers:
 *     sub_1800EA900 @ 0x1800EA900 (sub_1800EA900.c)
 *     SHELL32_888 @ 0x1802B7EB0 (SHELL32_888.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1800EA6FC(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, __int64, _QWORD, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_1806D5AA0;
  if ( qword_1806D5AA0 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5AA0, (const CHAR *)0x19B);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_1806D5AA0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))result(a1, a2, 0LL, a4);
  return result;
}
