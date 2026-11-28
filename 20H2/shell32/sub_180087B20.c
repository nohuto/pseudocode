/*
 * XREFs of sub_180087B20 @ 0x180087B20
 * Callers:
 *     sub_180087A68 @ 0x180087A68 (sub_180087A68.c)
 *     sub_180103040 @ 0x180103040 (sub_180103040.c)
 *     sub_180103248 @ 0x180103248 (sub_180103248.c)
 *     sub_180285698 @ 0x180285698 (sub_180285698.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 */

__int64 (__fastcall *__fastcall sub_180087B20(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806D5A18;
  if ( qword_1806D5A18 == -1 )
  {
    sub_18008B168(&qword_1806D5A18, 400LL);
    result = (__int64 (__fastcall *)(__int64))qword_1806D5A18;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
