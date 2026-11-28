/*
 * XREFs of sub_180316634 @ 0x180316634
 * Callers:
 *     sub_1803180B8 @ 0x1803180B8 (sub_1803180B8.c)
 * Callees:
 *     sub_180316E04 @ 0x180316E04 (sub_180316E04.c)
 *     sub_180316E20 @ 0x180316E20 (sub_180316E20.c)
 */

__int64 __fastcall sub_180316634(__int64 a1)
{
  int v1; // r8d
  int v2; // r10d
  unsigned int v3; // eax
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // r10d

  if ( *(_DWORD *)(a1 + 68) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v2 = 1;
    if ( (unsigned int)(*(_DWORD *)(a1 + 16) - 2) <= 4 )
      v2 = 2;
    v3 = sub_180316E04(a1 + 208, (unsigned int)(v2 == 2) + 1);
    sub_180316E20(v4 + 880, v5, v3);
    if ( v1 >= 0 )
      *(_DWORD *)(v6 + 68) = v7;
  }
  return (unsigned int)v1;
}
