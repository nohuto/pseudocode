/*
 * XREFs of sub_18003D210 @ 0x18003D210
 * Callers:
 *     sub_18002F9B4 @ 0x18002F9B4 (sub_18002F9B4.c)
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_18003CC60 @ 0x18003CC60 (sub_18003CC60.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     sub_1801C5E9C @ 0x1801C5E9C (sub_1801C5E9C.c)
 *     sub_1803F9780 @ 0x1803F9780 (sub_1803F9780.c)
 *     sub_1803F98B4 @ 0x1803F98B4 (sub_1803F98B4.c)
 * Callees:
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 */

__int64 __fastcall sub_18003D210(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // rsi
  unsigned int v5; // r9d
  unsigned int v7; // ebx
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  LPVOID v12; // rax
  _WORD *v14; // rax

  v3 = -1LL;
  v4 = -1LL;
  v5 = -2147024362;
  if ( a2 + 1 >= a2 )
    v4 = a2 + 1;
  v7 = a2 + 1 < a2 ? 0x80070216 : 0;
  if ( a2 + 1 >= a2 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( v8 == -1LL )
    {
      sub_1800BBEB0(a1, a2, a3, 2147942934LL);
      if ( *(_QWORD *)a1 )
        v8 = *(_QWORD *)(a1 + 8) + 1LL;
      else
        v8 = 0LL;
      *(_QWORD *)(a1 + 16) = v8;
    }
    if ( !v8 )
    {
      if ( !is_mul_ok(v4, 2uLL) )
        return v5;
      v7 = 0;
      v14 = CoTaskMemAlloc(2 * v4);
      if ( v14 )
      {
        *(_QWORD *)(a1 + 16) = v4;
        *(_QWORD *)a1 = v14;
        *v14 = 0;
        return v7;
      }
      return (unsigned int)-2147024882;
    }
    if ( v4 > v8 )
    {
      v9 = 2 * v8;
      if ( is_mul_ok(v8, 2uLL) )
      {
        v7 = 0;
      }
      else
      {
        v9 = v3;
        v7 = v5;
      }
      if ( (v7 & 0x80000000) == 0 )
      {
        v10 = v9 - v8;
        v11 = v8 + 2048;
        if ( v10 <= 0x800 )
          v11 = v9;
        if ( v4 <= v11 )
          v4 = v11;
        v12 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v4);
        if ( v12 )
        {
          *(_QWORD *)(a1 + 16) = v4;
          *(_QWORD *)a1 = v12;
          return v7;
        }
        return (unsigned int)-2147024882;
      }
    }
  }
  return v7;
}
