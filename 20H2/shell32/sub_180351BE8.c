/*
 * XREFs of sub_180351BE8 @ 0x180351BE8
 * Callers:
 *     sub_1803541C8 @ 0x1803541C8 (sub_1803541C8.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_180351BE8(
        _DWORD *a1,
        _WORD *a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _WORD *a7,
        unsigned int a8)
{
  int v11; // r8d

  if ( a2 )
    v11 = sub_180055790(a2, a3, (__int64)a1 + 554);
  else
    v11 = 0;
  if ( v11 < 0 || (!a7 ? (v11 = 0) : (v11 = sub_180055790(a7, a8, (__int64)(a1 + 272))), v11 < 0) )
  {
    if ( a2 )
      *a2 = 0;
    if ( a7 )
      *a7 = 0;
  }
  else
  {
    if ( a4 )
      *a4 = a1[269];
    if ( a5 )
      *a5 = a1[270];
    if ( a6 )
      *a6 = a1[271];
  }
  return (unsigned int)v11;
}
