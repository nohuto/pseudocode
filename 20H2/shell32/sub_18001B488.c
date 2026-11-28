/*
 * XREFs of sub_18001B488 @ 0x18001B488
 * Callers:
 *     sub_18001B450 @ 0x18001B450 (sub_18001B450.c)
 *     sub_18002C3AC @ 0x18002C3AC (sub_18002C3AC.c)
 *     sub_1804D914C @ 0x1804D914C (sub_1804D914C.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 */

__int64 (__fastcall *__fastcall sub_18001B488(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806D5A58;
  if ( qword_1806D5A58 == -1 )
  {
    sub_18008B168(&qword_1806D5A58, "ImageList_GetImageCount");
    result = (__int64 (__fastcall *)(__int64))qword_1806D5A58;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
