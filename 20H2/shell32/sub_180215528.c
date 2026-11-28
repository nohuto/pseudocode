/*
 * XREFs of sub_180215528 @ 0x180215528
 * Callers:
 *     sub_180215DE0 @ 0x180215DE0 (sub_180215DE0.c)
 * Callees:
 *     sub_1800A6D2C @ 0x1800A6D2C (sub_1800A6D2C.c)
 */

__int64 __fastcall sub_180215528(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rsi
  __int64 v4; // rcx
  int v5; // r8d
  void *v6; // rdi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int128 v9; // rax
  unsigned __int64 v10; // kr00_8
  __int64 v11; // rcx

  v1 = a1[8];
  v2 = a1[20];
  v4 = a1[19];
  v5 = 0;
  if ( v1 < 8 )
    v1 = 8LL;
  if ( v2 < v1 + v4 )
  {
    a1[20] = 2 * v2;
    v6 = (void *)a1[18];
    v7 = 2 * v2 + 1;
    a1[18] = 0LL;
    if ( v7 > 0xFFFFFFFF )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v8 = (unsigned int)v7;
      v10 = (unsigned int)v7;
      v9 = (unsigned int)v7 * (unsigned __int128)2u;
      if ( is_mul_ok(v10, 2uLL) )
        v5 = sub_1800A6D2C(v8, *((__int64 *)&v9 + 1), v6, v9, a1 + 18);
      else
        v5 = -2147024362;
      if ( v5 < 0 )
      {
        a1[18] = v6;
        a1[20] = v2;
      }
      else
      {
        v11 = a1[18];
        a1[28] = v11 + 2 * ((__int64)(a1[28] - (_QWORD)v6) >> 1);
        *(_WORD *)(v11 + 2LL * a1[19]) = 0;
      }
    }
  }
  return (unsigned int)v5;
}
