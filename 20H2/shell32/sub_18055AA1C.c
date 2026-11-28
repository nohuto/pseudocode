/*
 * XREFs of sub_18055AA1C @ 0x18055AA1C
 * Callers:
 *     sub_1801C8240 @ 0x1801C8240 (sub_1801C8240.c)
 *     sub_1801CCABC @ 0x1801CCABC (sub_1801CCABC.c)
 *     sub_180277010 @ 0x180277010 (sub_180277010.c)
 *     sub_1802B156C @ 0x1802B156C (sub_1802B156C.c)
 *     sub_1802B15C8 @ 0x1802B15C8 (sub_1802B15C8.c)
 *     sub_18031F7E0 @ 0x18031F7E0 (sub_18031F7E0.c)
 *     sub_1803373B0 @ 0x1803373B0 (sub_1803373B0.c)
 *     sub_180337490 @ 0x180337490 (sub_180337490.c)
 *     sub_180386EF0 @ 0x180386EF0 (sub_180386EF0.c)
 *     sub_18048E61C @ 0x18048E61C (sub_18048E61C.c)
 *     sub_1804CBCC0 @ 0x1804CBCC0 (sub_1804CBCC0.c)
 *     sub_1804E80D0 @ 0x1804E80D0 (sub_1804E80D0.c)
 *     sub_1804F6FD0 @ 0x1804F6FD0 (sub_1804F6FD0.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 */

__int64 (__fastcall *__fastcall sub_18055AA1C(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806D5C50;
  if ( qword_1806D5C50 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5C50, "DestroyPropertySheetPage");
    result = (__int64 (__fastcall *)(__int64))qword_1806D5C50;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
