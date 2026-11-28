/*
 * XREFs of sub_18053E6E0 @ 0x18053E6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053E6E0(__int64 a1, int a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 == -1 )
  {
    *(_DWORD *)(a1 + 8) = a2;
  }
  else if ( a2 <= v2 )
  {
    *(_DWORD *)(a1 + 8) = v2 + 1;
  }
  return 1LL;
}
