/*
 * XREFs of sub_1805061B4 @ 0x1805061B4
 * Callers:
 *     sub_180507730 @ 0x180507730 (sub_180507730.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1805061B4(const void **a1, void **a2, _DWORD *a3)
{
  _WORD *v5; // rcx
  __int64 v7; // rax
  SIZE_T v8; // rcx
  int v9; // ebx

  *a2 = 0LL;
  v5 = *a1;
  v7 = -1LL;
  do
    ++v7;
  while ( v5[v7] );
  v8 = (unsigned int)(2 * v7 + 2);
  *a3 = v8;
  if ( *(_WORD *)*a1 )
  {
    *a2 = 0LL;
    if ( is_mul_ok(v8, 1uLL) )
    {
      v9 = sub_1800A6F0C(v8, 1, v8, a2);
      if ( v9 >= 0 )
        memcpy(*a2, *a1, (unsigned int)*a3);
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v9;
}
