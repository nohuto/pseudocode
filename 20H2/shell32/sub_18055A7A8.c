/*
 * XREFs of sub_18055A7A8 @ 0x18055A7A8
 * Callers:
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 *     sub_1802F08B4 @ 0x1802F08B4 (sub_1802F08B4.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055A7A8(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4))(__int64, __int64, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1806D5BA0;
  if ( qword_1806D5BA0 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BA0, (const CHAR *)0x12);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1806D5BA0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))result(a1, a2, a3, a4);
  return result;
}
