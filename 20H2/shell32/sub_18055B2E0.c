/*
 * XREFs of sub_18055B2E0 @ 0x18055B2E0
 * Callers:
 *     SHELL32_99 @ 0x180045740 (SHELL32_99.c)
 *     sub_18023D174 @ 0x18023D174 (sub_18023D174.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055B2E0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4))(__int64, __int64, _QWORD, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_1806D5C00;
  if ( qword_1806D5C00 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C00, (const CHAR *)0x155);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_1806D5C00;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))result(a1, a2, a3, a4);
  return result;
}
