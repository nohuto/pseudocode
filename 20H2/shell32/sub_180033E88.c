/*
 * XREFs of sub_180033E88 @ 0x180033E88
 * Callers:
 *     sub_1800354B0 @ 0x1800354B0 (sub_1800354B0.c)
 *     sub_1803A3CE0 @ 0x1803A3CE0 (sub_1803A3CE0.c)
 * Callees:
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 */

__int64 __fastcall sub_180033E88(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !(unsigned int)sub_1800E0648(a1 + 64, 1LL) )
    return (unsigned int)-2147024882;
  return v1;
}
