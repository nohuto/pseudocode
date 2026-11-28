/*
 * XREFs of sub_1803DF170 @ 0x1803DF170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801C8350 @ 0x1801C8350 (sub_1801C8350.c)
 *     sub_1801CABF4 @ 0x1801CABF4 (sub_1801CABF4.c)
 *     sub_180225440 @ 0x180225440 (sub_180225440.c)
 *     sub_1802256E0 @ 0x1802256E0 (sub_1802256E0.c)
 */

__int64 __fastcall sub_1803DF170(__int64 a1, __int64 *a2)
{
  signed __int64 v2; // rbx
  __int64 v5; // rbx
  __int64 v6; // rax
  _DWORD *v7; // r8
  unsigned __int64 v9; // rdx
  bool i; // zf
  signed __int64 v11; // rax
  signed __int64 v12; // rbx

  v2 = *(_QWORD *)(a1 + 128);
  *a2 = 0LL;
  if ( v2 >= 0 )
  {
    v6 = sub_1802256E0(a1 - 16);
    v7 = (_DWORD *)v6;
    if ( !v6 )
      return 2147942414LL;
    *(_DWORD *)(v6 + 16) = v2;
    v9 = (v6 >> 1) | 0x8000000000000000uLL;
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 128), v9, v2);
    for ( i = v2 == v11; ; i = v11 == v12 )
    {
      v12 = v11;
      if ( i )
      {
        *a2 = (__int64)v7;
        return 0LL;
      }
      if ( v11 < 0 )
        break;
      v7[4] = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 128), v9, v11);
    }
    sub_180225440(v7, 1);
    v5 = 2 * v12;
    sub_1801C8350(v5);
  }
  else
  {
    v5 = 2 * v2;
    sub_1801CABF4(v5);
  }
  *a2 = v5;
  return 0LL;
}
