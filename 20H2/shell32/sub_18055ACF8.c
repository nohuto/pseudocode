/*
 * XREFs of sub_18055ACF8 @ 0x18055ACF8
 * Callers:
 *     sub_180013750 @ 0x180013750 (sub_180013750.c)
 *     sub_180207348 @ 0x180207348 (sub_180207348.c)
 *     SHELL32_828 @ 0x1802326D0 (SHELL32_828.c)
 *     sub_180267E98 @ 0x180267E98 (sub_180267E98.c)
 *     sub_1802EFBA0 @ 0x1802EFBA0 (sub_1802EFBA0.c)
 *     sub_1803C18F0 @ 0x1803C18F0 (sub_1803C18F0.c)
 *     sub_1803CD550 @ 0x1803CD550 (sub_1803CD550.c)
 *     sub_1803CD694 @ 0x1803CD694 (sub_1803CD694.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055ACF8(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6))(__int64, _QWORD, __int64, _QWORD, int, int)
{
  __int64 (__fastcall *result)(__int64, _QWORD, __int64, _QWORD, int, int); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, int))qword_1806D5C20;
  if ( qword_1806D5C20 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C20, "ImageList_Draw");
    result = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, int))qword_1806D5C20;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, int))result(a1, a2, a3, a4, a5, a6);
  return result;
}
