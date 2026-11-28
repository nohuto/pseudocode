/*
 * XREFs of sub_1C0069C78 @ 0x1C0069C78
 * Callers:
 *     sub_1C00699C4 @ 0x1C00699C4 (sub_1C00699C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0069C78(_BYTE *a1, int a2)
{
  _BYTE *v2; // rdx

  v2 = &a1[a2 - 1];
  while ( a1 <= v2 )
  {
    *a1 = 0;
    a1 += 4096;
  }
  *v2 = 0;
  return 0LL;
}
