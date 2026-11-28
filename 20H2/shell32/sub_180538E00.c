/*
 * XREFs of sub_180538E00 @ 0x180538E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180532AD0 @ 0x180532AD0 (sub_180532AD0.c)
 *     sub_1805392D0 @ 0x1805392D0 (sub_1805392D0.c)
 */

__int64 __fastcall sub_180538E00(__int64 a1, IStream *a2)
{
  unsigned int v3; // ebx

  v3 = sub_180532AD0(a1, a2);
  sub_1805392D0(a1 + 72);
  return v3;
}
