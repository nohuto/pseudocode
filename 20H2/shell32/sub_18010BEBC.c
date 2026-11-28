/*
 * XREFs of sub_18010BEBC @ 0x18010BEBC
 * Callers:
 *     SHELL32_258 @ 0x18010BE00 (SHELL32_258.c)
 *     sub_1801BDAF0 @ 0x1801BDAF0 (sub_1801BDAF0.c)
 *     sub_18021D858 @ 0x18021D858 (sub_18021D858.c)
 *     sub_180330AC4 @ 0x180330AC4 (sub_180330AC4.c)
 *     sub_180337490 @ 0x180337490 (sub_180337490.c)
 *     sub_1803BE284 @ 0x1803BE284 (sub_1803BE284.c)
 *     sub_180406F24 @ 0x180406F24 (sub_180406F24.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 */

__int64 (__fastcall *__fastcall sub_18010BEBC(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806D5AB0;
  if ( qword_1806D5AB0 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5AB0, "InitCommonControlsEx");
    result = (__int64 (__fastcall *)(__int64))qword_1806D5AB0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
