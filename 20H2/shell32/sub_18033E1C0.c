/*
 * XREFs of sub_18033E1C0 @ 0x18033E1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033E1C0(__int64 a1, int a2, int a3)
{
  int v3; // eax

  *(_DWORD *)(a1 + 104) = 0;
  v3 = 0;
  if ( a2 )
  {
    v3 = 2048;
    *(_DWORD *)(a1 + 104) = 2048;
  }
  if ( a3 )
    *(_DWORD *)(a1 + 104) = v3 | 0x1000;
  return 0LL;
}
