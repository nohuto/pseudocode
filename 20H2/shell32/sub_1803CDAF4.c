/*
 * XREFs of sub_1803CDAF4 @ 0x1803CDAF4
 * Callers:
 *     sub_1803CDF9C @ 0x1803CDF9C (sub_1803CDF9C.c)
 *     sub_1803CE0B4 @ 0x1803CE0B4 (sub_1803CE0B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CDAF4(__int64 a1, int a2)
{
  int v2; // r9d
  unsigned int v3; // r8d
  int v4; // ecx

  v2 = a2 - *(_DWORD *)(a1 + 216);
  v3 = 0;
  v4 = **(_DWORD **)(a1 + 144);
  if ( v2 > v4 / 3 )
  {
    v3 = v2 / v4 + 1;
    if ( v3 >= 5 )
      return 5;
  }
  return v3;
}
