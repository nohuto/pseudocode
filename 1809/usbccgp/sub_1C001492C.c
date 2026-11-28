/*
 * XREFs of sub_1C001492C @ 0x1C001492C
 * Callers:
 *     sub_1C002A2BC @ 0x1C002A2BC (sub_1C002A2BC.c)
 *     sub_1C002A514 @ 0x1C002A514 (sub_1C002A514.c)
 * Callees:
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C0014AF0 @ 0x1C0014AF0 (sub_1C0014AF0.c)
 */

__int64 __fastcall sub_1C001492C(__m128 *a1, unsigned __int64 a2, __m128 **a3, _QWORD *a4, int a5, _WORD *a6)
{
  unsigned __int64 v7; // rdi
  int v10; // ebx
  unsigned __int64 v11; // r8
  __m128 *v12; // r13
  _WORD *v13; // r9
  int v14; // eax
  unsigned __int64 v15; // rcx
  __m128 *v17; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v18[2]; // [rsp+38h] [rbp-10h] BYREF

  v7 = a2 >> 1;
  v10 = 0;
  v11 = 3221225485LL;
  if ( (a5 & 0x100) != 0 )
  {
    if ( !a1 && v7 || v7 > 0x7FFFFFFF )
      v10 = -1073741811;
  }
  else if ( v7 - 1 > 0x7FFFFFFE )
  {
    v10 = -1073741811;
  }
  if ( v10 < 0 )
  {
    if ( v7 )
      a1->m128_i16[0] = 0;
    return (unsigned int)v10;
  }
  v17 = a1;
  v12 = a1;
  v18[0] = a2 >> 1;
  if ( (a5 & 0x100) != 0 )
  {
    v13 = &unk_1C00159BC;
    if ( a6 )
      v13 = a6;
  }
  else
  {
    v13 = a6;
  }
  v10 = 0;
  if ( (a5 & 0xFFFFE000) == 0 )
  {
    if ( v7 )
    {
      v18[0] = 0LL;
      v14 = sub_1C0014AF0(a1, v7, v18);
      v15 = v18[0];
      v10 = v14;
      v7 -= v18[0];
      v18[0] = v7;
      v12 = (__m128 *)((char *)a1 + 2 * v15);
      v17 = v12;
      if ( v14 < 0 )
        goto LABEL_25;
      if ( (a5 & 0x200) != 0 )
      {
        v11 = (a2 & 1) + 2 * v7;
        if ( v11 > 2 )
          sub_1C000D000((__m128 *)((char *)v12->m128_u64 + 2), a5, v11 - 2);
      }
    }
    else
    {
      if ( !*v13 )
        goto LABEL_30;
      v10 = a1 != 0LL ? -2147483643 : -1073741811;
    }
    if ( v10 < 0 )
      goto LABEL_25;
LABEL_30:
    if ( a3 )
      *a3 = v12;
    if ( a4 )
      *a4 = (a2 & 1) + 2 * v7;
    return (unsigned int)v10;
  }
  v10 = -1073741811;
  if ( v7 )
    a1->m128_i16[0] = 0;
LABEL_25:
  if ( (a5 & 0x1C00) != 0 && a2 )
  {
    sub_1C0010754(a1, a2, v11, &v17, v18, a5);
    v12 = v17;
    v7 = v18[0];
  }
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147483643 )
    goto LABEL_30;
  return (unsigned int)v10;
}
