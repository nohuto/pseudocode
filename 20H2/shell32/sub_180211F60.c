/*
 * XREFs of sub_180211F60 @ 0x180211F60
 * Callers:
 *     sub_18020F3F0 @ 0x18020F3F0 (sub_18020F3F0.c)
 *     sub_1805115C4 @ 0x1805115C4 (sub_1805115C4.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 */

__int64 __fastcall sub_180211F60(__int64 *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ecx

  v3 = sub_18009ED20(*a1, 0, a3);
  v4 = -2147024882;
  if ( v3 != -1 )
    return 0;
  return v4;
}
