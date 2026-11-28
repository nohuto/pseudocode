/*
 * XREFs of sub_180309DF8 @ 0x180309DF8
 * Callers:
 *     sub_180305950 @ 0x180305950 (sub_180305950.c)
 *     sub_1803098C0 @ 0x1803098C0 (sub_1803098C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180309DF8(__int64 a1)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( *(_BYTE *)(a1 + 13) || *(_BYTE *)(a1 + 14) )
    v1 = 1LL;
  return sub_180316D90(a1, v1);
}
