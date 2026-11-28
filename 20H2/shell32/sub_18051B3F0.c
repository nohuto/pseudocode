/*
 * XREFs of sub_18051B3F0 @ 0x18051B3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18051B3F0(__int64 a1, int a2)
{
  int v2; // eax
  int v3; // r8d

  v2 = *(_DWORD *)(a1 + 28);
  v3 = a2 + *(_DWORD *)(a1 + 36);
  if ( v3 <= v2 )
  {
    *(_DWORD *)(a1 + 36) = v3;
    return 0LL;
  }
  else
  {
    *(_DWORD *)(a1 + 36) = v2;
    return 1LL;
  }
}
