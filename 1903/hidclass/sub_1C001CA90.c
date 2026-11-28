/*
 * XREFs of sub_1C001CA90 @ 0x1C001CA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001CA90(__int64 a1)
{
  _DWORD *v1; // rdx
  int v2; // ecx

  v1 = *(_DWORD **)(a1 + 960);
  v2 = v1[68];
  if ( v2 <= 1 || (v1[423] & 2) == 0 )
    v2 = 4;
  v1[444] = v2;
  return 2013LL;
}
