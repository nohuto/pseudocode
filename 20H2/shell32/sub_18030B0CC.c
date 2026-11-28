/*
 * XREFs of sub_18030B0CC @ 0x18030B0CC
 * Callers:
 *     sub_180314CA8 @ 0x180314CA8 (sub_180314CA8.c)
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030B0CC(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  int v5; // edi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 *v9; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = -2147467259;
  v5 = a1[23] - 1;
  if ( v5 < 0 )
  {
LABEL_8:
    sub_180011690(&v11, a2);
    v4 = 0;
    v8 = a1[23];
    if ( v8 != a1[25] || (v4 = sub_1801C0D84((__int64)(a1 + 22), v8 + 1), v4 >= 0) )
    {
      v9 = (__int64 *)(a1[22] + 8 * a1[23]++);
      if ( v9 )
        sub_18028D3C8(v9, &v11);
    }
    sub_1800E2310(&v11);
  }
  else
  {
    v6 = 8LL * v5;
    while ( v4 < 0 )
    {
      v7 = a1[22];
      if ( !*(_QWORD *)(v6 + v7) )
      {
        sub_1800B6DA8((_QWORD *)(v7 + 8LL * v5), a2);
        v4 = 0;
      }
      v6 -= 8LL;
      if ( --v5 < 0 )
      {
        if ( v4 >= 0 )
          return (unsigned int)v4;
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v4;
}
