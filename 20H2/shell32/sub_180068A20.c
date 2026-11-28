/*
 * XREFs of sub_180068A20 @ 0x180068A20
 * Callers:
 *     sub_180067B6C @ 0x180067B6C (sub_180067B6C.c)
 *     sub_1800688BC @ 0x1800688BC (sub_1800688BC.c)
 *     sub_18042BED8 @ 0x18042BED8 (sub_18042BED8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180068A20(__int64 a1, unsigned __int64 a2, POINT *a3, _BYTE *a4)
{
  int v4; // ebx
  __int64 v5; // rbp
  __int64 v6; // rdi
  int v9; // r13d
  LONG *i; // rsi
  LONG v12; // r8d
  int v13; // r8d
  LONG y; // eax
  LONG v15; // edx
  int v16; // edx

  v4 = 0;
  *a4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  if ( !a2 )
    return v5;
  v9 = 0;
  for ( i = (LONG *)(a1 + 4); !PtInRect((const RECT *)(i - 1), *a3); i += 5 )
  {
    v12 = *(i - 1);
    if ( a3->x < v12 || (v12 = i[1], a3->x > v12) )
      v13 = v12 - a3->x;
    else
      v13 = 0;
    y = a3->y;
    v15 = *i;
    if ( y < *i || (v15 = i[2], y > v15) )
      v16 = v15 - y;
    else
      v16 = 0;
    if ( !v6 || v13 * v13 + v16 * v16 < v9 * v9 + v4 * v4 )
    {
      v4 = v13;
      v5 = v6;
      v9 = v16;
    }
    if ( ++v6 >= a2 )
      return v5;
  }
  *a4 = 1;
  return v6;
}
