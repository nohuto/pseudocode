/*
 * XREFs of sub_1804C2990 @ 0x1804C2990
 * Callers:
 *     sub_1804C5CE4 @ 0x1804C5CE4 (sub_1804C5CE4.c)
 * Callees:
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     sub_18011D9D4 @ 0x18011D9D4 (sub_18011D9D4.c)
 */

HSTRING_HEADER *__fastcall sub_1804C2990(HSTRING_HEADER *hstringHeader, PCWSTR sourceString, unsigned int a3)
{
  UINT32 v6; // eax

  hstringHeader[1].Reserved.Reserved1 = 0LL;
  v6 = sub_18011D9D4(a3);
  sub_1800B6C34(hstringHeader, sourceString, v6, a3);
  return hstringHeader;
}
