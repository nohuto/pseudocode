/*
 * XREFs of sub_180445590 @ 0x180445590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180445590(__int64 a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r9d
  unsigned int *v4; // rdx
  unsigned int v5; // r8d

  v2 = 0;
  v3 = a2 + *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 24) = v3;
  v4 = *(unsigned int **)(a1 + 16);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  if ( v3 > v5 )
  {
    if ( v4 )
      v2 = *v4;
    *(_DWORD *)(a1 + 24) = v2;
  }
  return 0LL;
}
