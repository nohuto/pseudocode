/*
 * XREFs of sub_18001D460 @ 0x18001D460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001D460(__int64 a1, int *a2)
{
  unsigned int v2; // r8d
  int v3; // eax

  v2 = *(_DWORD *)(a1 + 136);
  v3 = (v2 >> 2) & 1 | 2;
  if ( (v2 & 2) == 0 )
    v3 = (v2 >> 2) & 1;
  *a2 = v3;
  return 0LL;
}
