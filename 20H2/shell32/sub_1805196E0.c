/*
 * XREFs of sub_1805196E0 @ 0x1805196E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805196E0(__int64 a1)
{
  bool result; // al
  int *v2; // rcx
  int v3; // edx

  result = 0;
  if ( !*(_DWORD *)(a1 + 72) )
  {
    v2 = *(int **)(a1 + 8);
    if ( v2 )
      v3 = *v2;
    else
      v3 = 0;
    return v3 > 0;
  }
  return result;
}
