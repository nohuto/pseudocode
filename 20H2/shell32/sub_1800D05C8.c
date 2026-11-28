/*
 * XREFs of sub_1800D05C8 @ 0x1800D05C8
 * Callers:
 *     sub_180076ED8 @ 0x180076ED8 (sub_180076ED8.c)
 *     sub_1801F6F64 @ 0x1801F6F64 (sub_1801F6F64.c)
 *     sub_180437030 @ 0x180437030 (sub_180437030.c)
 * Callees:
 *     sub_180076930 @ 0x180076930 (sub_180076930.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_1800D05C8(__int64 a1, void **a2, unsigned int *a3, LPVOID **a4)
{
  unsigned int v4; // edi
  void **v7; // r14
  LPVOID *v8; // rsi
  int v9; // eax
  int v10; // ebx
  unsigned int i; // ebp
  __int64 result; // rax
  LPVOID *v13; // [rsp+20h] [rbp-58h] BYREF

  v4 = a1;
  v7 = a2;
  if ( (_DWORD)a1 && a2 )
  {
    v13 = 0LL;
    v8 = 0LL;
    if ( is_mul_ok((unsigned int)a1, 8uLL) )
    {
      v9 = sub_1800A6F0C(a1, 1, 8LL * (unsigned int)a1, (void **)&v13);
      v8 = v13;
      v10 = v9;
    }
    else
    {
      v10 = -2147024362;
    }
    for ( i = 0; i < v4; ++v7 )
    {
      if ( v10 < 0 )
        break;
      v10 = sub_1800D0680(*v7);
      if ( v10 < 0 )
      {
        sub_180076930(v8, i);
        v8 = 0LL;
      }
      ++i;
    }
  }
  else
  {
    v8 = 0LL;
    v10 = 1;
  }
  *a4 = v8;
  result = (unsigned int)v10;
  if ( v10 < 0 )
    v4 = 0;
  *a3 = v4;
  return result;
}
