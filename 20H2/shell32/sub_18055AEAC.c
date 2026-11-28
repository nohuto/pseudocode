/*
 * XREFs of sub_18055AEAC @ 0x18055AEAC
 * Callers:
 *     sub_1800AC9D0 @ 0x1800AC9D0 (sub_1800AC9D0.c)
 *     SHELL32_828 @ 0x1802326D0 (SHELL32_828.c)
 *     SHELL32_829 @ 0x180232BE0 (SHELL32_829.c)
 *     sub_1802EEF90 @ 0x1802EEF90 (sub_1802EEF90.c)
 *     sub_1802EFBA0 @ 0x1802EFBA0 (sub_1802EFBA0.c)
 *     sub_1803C18F0 @ 0x1803C18F0 (sub_1803C18F0.c)
 *     sub_1805426F0 @ 0x1805426F0 (sub_1805426F0.c)
 *     sub_1805472F0 @ 0x1805472F0 (sub_1805472F0.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18055AEAC(__int64 a1, __int64 a2, __int64 a3))(__int64, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806D5C38;
  if ( qword_1806D5C38 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C38, "ImageList_GetIconSize");
    result = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_1806D5C38;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, __int64))result(a1, a2, a3);
  return result;
}
