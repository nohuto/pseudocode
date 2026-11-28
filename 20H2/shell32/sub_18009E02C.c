/*
 * XREFs of sub_18009E02C @ 0x18009E02C
 * Callers:
 *     sub_18009D9B0 @ 0x18009D9B0 (sub_18009D9B0.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 */

char __fastcall sub_18009E02C(__int64 a1)
{
  char result; // al

  sub_1800CAB4C(
    -2147483647,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    (unsigned int)L"ShowEncryptCompressedColor",
    0LL);
  result = 0;
  *(_BYTE *)(a1 + 425) = 0;
  return result;
}
