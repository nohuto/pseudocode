/*
 * XREFs of sub_18039E3D0 @ 0x18039E3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039DED8 @ 0x18039DED8 (sub_18039DED8.c)
 */

__int64 __fastcall sub_18039E3D0(__int64 a1, _DWORD *a2)
{
  *a2 = 0;
  if ( sub_18039DED8() )
    *a2 |= 0x10u;
  return 0LL;
}
