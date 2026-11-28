/*
 * XREFs of sub_180491960 @ 0x180491960
 * Callers:
 *     sub_1804968B8 @ 0x1804968B8 (sub_1804968B8.c)
 * Callees:
 *     sub_18029905C @ 0x18029905C (sub_18029905C.c)
 *     sub_1804918A0 @ 0x1804918A0 (sub_1804918A0.c)
 */

int __fastcall sub_180491960(__int64 a1, const WCHAR *a2)
{
  int result; // eax

  result = sub_1804918A0(a1, a2);
  if ( result >= 0 )
    return !sub_18029905C((_QWORD *)(a1 + 48)) ? 0x8007000E : 0;
  return result;
}
