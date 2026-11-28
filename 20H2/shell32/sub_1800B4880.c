/*
 * XREFs of sub_1800B4880 @ 0x1800B4880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1800B4880(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = a2 + *(_DWORD *)(a1 + 16);
  if ( v2 >= a2 )
  {
    *(_DWORD *)(a1 + 1620) |= 2u;
    *(_DWORD *)(a1 + 16) = v2;
  }
}
