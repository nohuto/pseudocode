/*
 * XREFs of sub_18055AE44 @ 0x18055AE44
 * Callers:
 *     sub_180107690 @ 0x180107690 (sub_180107690.c)
 *     sub_1802B2F40 @ 0x1802B2F40 (sub_1802B2F40.c)
 *     sub_180348380 @ 0x180348380 (sub_180348380.c)
 *     sub_18047F588 @ 0x18047F588 (sub_18047F588.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055AE44(__int64 a1, unsigned int a2, unsigned int a3))(__int64, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))qword_1806D5C18;
  if ( qword_1806D5C18 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C18, "ImageList_GetIcon");
    result = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))qword_1806D5C18;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))result(a1, a2, a3);
  return result;
}
