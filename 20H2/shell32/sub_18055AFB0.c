/*
 * XREFs of sub_18055AFB0 @ 0x18055AFB0
 * Callers:
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 *     sub_1802F08B4 @ 0x1802F08B4 (sub_1802F08B4.c)
 *     sub_1803BE284 @ 0x1803BE284 (sub_1803BE284.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055AFB0(__int64 a1, unsigned int a2))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD))qword_1806D5C40;
  if ( qword_1806D5C40 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C40, "ImageList_SetBkColor");
    result = (__int64 (__fastcall *)(__int64, _QWORD))qword_1806D5C40;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, a2);
  return result;
}
