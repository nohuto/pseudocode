/*
 * XREFs of sub_1C000AA88 @ 0x1C000AA88
 * Callers:
 *     sub_1C0003230 @ 0x1C0003230 (sub_1C0003230.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

unsigned __int8 __fastcall sub_1C000AA88(__int64 a1, __int64 a2)
{
  unsigned __int8 result; // al

  *(_QWORD *)a2 = 0LL;
  *(_WORD *)(a2 + 8) = 0;
  sub_1C000AB60(a1, a2, 4LL, 2LL);
  sub_1C000AB60(a1, a2 + 2, 12LL, 1LL);
  sub_1C000AB60(a1, a2 + 3, 13LL, 1LL);
  sub_1C000AB60(a1, a2 + 4, 60LL, 1LL);
  result = *(_BYTE *)(a1 + 48) - 1;
  if ( result <= 1u )
  {
    sub_1C000AB60(a1, a2 + 8, 25LL, 1LL);
    sub_1C000AB60(a1, a2 + 9, 26LL, 1LL);
    return sub_1C000AB60(a1, a2 + 6, 62LL, 2LL);
  }
  return result;
}
