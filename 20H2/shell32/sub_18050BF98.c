/*
 * XREFs of sub_18050BF98 @ 0x18050BF98
 * Callers:
 *     sub_18050C540 @ 0x18050C540 (sub_18050C540.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

HGDIOBJ *__fastcall sub_18050BF98(HGDIOBJ *lpMem)
{
  HGDIOBJ *v2; // rsi
  unsigned int i; // edi

  *lpMem = off_1805CF178;
  v2 = lpMem + 1;
  for ( i = 0; i < 3; ++i )
  {
    DeleteObject(*v2);
    v2 += 3;
  }
  DeleteObject(lpMem[14]);
  sub_1800687A0(lpMem);
  return lpMem;
}
