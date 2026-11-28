/*
 * XREFs of sub_1C002B6B4 @ 0x1C002B6B4
 * Callers:
 *     sub_1C002A970 @ 0x1C002A970 (sub_1C002A970.c)
 *     sub_1C002B6B4 @ 0x1C002B6B4 (sub_1C002B6B4.c)
 * Callees:
 *     sub_1C002ADE0 @ 0x1C002ADE0 (sub_1C002ADE0.c)
 *     sub_1C002B6B4 @ 0x1C002B6B4 (sub_1C002B6B4.c)
 *     sub_1C002B7E4 @ 0x1C002B7E4 (sub_1C002B7E4.c)
 *     sub_1C002B8CC @ 0x1C002B8CC (sub_1C002B8CC.c)
 */

__int64 __fastcall sub_1C002B6B4(__int64 a1, __int64 **a2, unsigned __int8 a3, __m128 *a4, unsigned __int8 *a5)
{
  __int64 *v5; // r14
  int v6; // esi
  unsigned __int8 v7; // bl
  __int64 v12; // rax
  unsigned __int8 v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *a2;
  v6 = 0;
  v7 = 0;
  while ( v5 != (__int64 *)a2 && v7 < a3 )
  {
    v12 = v5[4];
    if ( *(_BYTE *)(v12 + 5) != 2 || *(_BYTE *)(v12 + 6) != 8 )
    {
      v6 = sub_1C002B7E4(a1, v5, a4);
      if ( v6 >= 0 )
      {
        a4 += 5;
        ++v7;
      }
      goto LABEL_14;
    }
    if ( !*((_DWORD *)v5 + 11) )
      goto LABEL_9;
    v6 = sub_1C002B8CC(a1, v5, a4);
    if ( v6 >= 0 )
    {
      a4 += 5;
      ++v7;
LABEL_9:
      if ( v7 < a3 )
      {
        v14 = 0;
        v6 = sub_1C002B6B4(a1, (int)v5 + 16, a3 - v7, (_DWORD)a4, (__int64)&v14);
        if ( v6 >= 0 )
        {
          a4 += 5 * v14;
          v7 += v14;
        }
      }
    }
LABEL_14:
    v5 = (__int64 *)*v5;
    if ( v6 < 0 )
      break;
  }
  if ( v6 >= 0 )
  {
    if ( v5 == (__int64 *)a2 && v7 <= a3 )
    {
      *a5 = v7;
      return (unsigned int)v6;
    }
    v6 = -1073741595;
  }
  for ( ; v7; --v7 )
  {
    a4 -= 5;
    sub_1C002ADE0(a4);
  }
  return (unsigned int)v6;
}
