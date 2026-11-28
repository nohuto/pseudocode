/*
 * XREFs of sub_18055AF18 @ 0x18055AF18
 * Callers:
 *     sub_1803CE384 @ 0x1803CE384 (sub_1803CE384.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055AF18(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7))(__int64, __int64, _QWORD, _QWORD, int, int, int)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, _QWORD, int, int, int); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int, int, int))qword_1806D5C10;
  if ( qword_1806D5C10 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C10, "ImageList_LoadImageW");
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int, int, int))qword_1806D5C10;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int, int, int))result(a1, a2, a3, a4, a5, a6, a7);
  return result;
}
