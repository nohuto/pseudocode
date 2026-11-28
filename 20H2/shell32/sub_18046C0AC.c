/*
 * XREFs of sub_18046C0AC @ 0x18046C0AC
 * Callers:
 *     sub_18046A5B4 @ 0x18046A5B4 (sub_18046A5B4.c)
 *     sub_18046AB68 @ 0x18046AB68 (sub_18046AB68.c)
 *     sub_18046AEC8 @ 0x18046AEC8 (sub_18046AEC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046C0AC(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // r9d
  int v5; // edx

  v3 = 0;
  *a3 = 0;
  if ( a2 >= *(_DWORD *)(a1 + 8) )
    return 2147942487LL;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL * a2);
  if ( v5 == -1 )
    return 1;
  else
    *a3 = v5;
  return v3;
}
