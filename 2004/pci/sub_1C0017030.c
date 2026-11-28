/*
 * XREFs of sub_1C0017030 @ 0x1C0017030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0017060 @ 0x1C0017060 (sub_1C0017060.c)
 */

__int64 __fastcall sub_1C0017030(int a1)
{
  __int64 v3; // rcx

  if ( a1 <= 2 )
    return 0LL;
  v3 = 3LL;
  if ( a1 != 5 )
    v3 = 1LL;
  return sub_1C0017060(v3);
}
