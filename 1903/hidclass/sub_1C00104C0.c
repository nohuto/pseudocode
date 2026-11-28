/*
 * XREFs of sub_1C00104C0 @ 0x1C00104C0
 * Callers:
 *     sub_1C0002900 @ 0x1C0002900 (sub_1C0002900.c)
 *     sub_1C0005650 @ 0x1C0005650 (sub_1C0005650.c)
 *     sub_1C0008EB0 @ 0x1C0008EB0 (sub_1C0008EB0.c)
 *     sub_1C0009C70 @ 0x1C0009C70 (sub_1C0009C70.c)
 *     sub_1C000D0E0 @ 0x1C000D0E0 (sub_1C000D0E0.c)
 *     sub_1C000DF48 @ 0x1C000DF48 (sub_1C000DF48.c)
 *     sub_1C000E600 @ 0x1C000E600 (sub_1C000E600.c)
 *     sub_1C0012660 @ 0x1C0012660 (sub_1C0012660.c)
 *     sub_1C0012920 @ 0x1C0012920 (sub_1C0012920.c)
 *     EnableCallback @ 0x1C0012EF0 (EnableCallback.c)
 *     sub_1C00157DC @ 0x1C00157DC (sub_1C00157DC.c)
 *     sub_1C0016188 @ 0x1C0016188 (sub_1C0016188.c)
 *     sub_1C0019440 @ 0x1C0019440 (sub_1C0019440.c)
 *     sub_1C002A008 @ 0x1C002A008 (sub_1C002A008.c)
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 *     sub_1C002B36C @ 0x1C002B36C (sub_1C002B36C.c)
 *     sub_1C002BCB0 @ 0x1C002BCB0 (sub_1C002BCB0.c)
 *     sub_1C002C070 @ 0x1C002C070 (sub_1C002C070.c)
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 *     sub_1C002CAB0 @ 0x1C002CAB0 (sub_1C002CAB0.c)
 *     sub_1C002CE20 @ 0x1C002CE20 (sub_1C002CE20.c)
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 *     sub_1C002DC50 @ 0x1C002DC50 (sub_1C002DC50.c)
 *     sub_1C002DE60 @ 0x1C002DE60 (sub_1C002DE60.c)
 *     sub_1C002E0E0 @ 0x1C002E0E0 (sub_1C002E0E0.c)
 *     sub_1C002EF40 @ 0x1C002EF40 (sub_1C002EF40.c)
 *     sub_1C002F4E8 @ 0x1C002F4E8 (sub_1C002F4E8.c)
 *     sub_1C002F72C @ 0x1C002F72C (sub_1C002F72C.c)
 *     sub_1C002FB94 @ 0x1C002FB94 (sub_1C002FB94.c)
 *     sub_1C002FCA0 @ 0x1C002FCA0 (sub_1C002FCA0.c)
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 *     sub_1C0030478 @ 0x1C0030478 (sub_1C0030478.c)
 *     sub_1C0030674 @ 0x1C0030674 (sub_1C0030674.c)
 *     sub_1C0031630 @ 0x1C0031630 (sub_1C0031630.c)
 *     sub_1C00318B0 @ 0x1C00318B0 (sub_1C00318B0.c)
 *     sub_1C0032180 @ 0x1C0032180 (sub_1C0032180.c)
 *     sub_1C0032E60 @ 0x1C0032E60 (sub_1C0032E60.c)
 * Callees:
 *     <none>
 */

__m128 *__fastcall sub_1C00104C0(__m128 *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __m128 *result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  char *v6; // rcx
  unsigned __int64 v7; // r8
  __m128 v8; // xmm0
  char *v9; // r8
  __m128 *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 i; // r9
  __int64 v14; // r8

  result = a1;
  if ( a3 < 8 )
  {
    for ( ; a3; --a3 )
      a1->m128_i8[a3 - 1] = a2;
  }
  else
  {
    v4 = 0x101010101010101LL * a2;
    if ( a3 >= 0x4F )
    {
      v8 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
      *a1 = v8;
      v9 = (char *)a1 + a3;
      v10 = (__m128 *)((unsigned __int64)&a1[1] & 0xFFFFFFFFFFFFFFF0uLL);
      v11 = v9 - (char *)v10;
      v12 = v11 >> 7;
      if ( v11 >> 7 )
      {
        do
        {
          *v10 = v8;
          v10[1] = v8;
          v10 += 8;
          v10[-6] = v8;
          v10[-5] = v8;
          --v12;
          v10[-4] = v8;
          v10[-3] = v8;
          v10[-2] = v8;
          v10[-1] = v8;
        }
        while ( v12 );
        v11 &= 0x7Fu;
      }
      for ( i = v11 >> 4; i; --i )
        *v10++ = v8;
      v14 = v11 & 0xF;
      if ( v14 )
        *(__m128 *)((char *)v10 + v14 - 16) = v8;
    }
    else
    {
      v5 = a3 & 0x78;
      v6 = (char *)a1 + (a3 & 0xFFFFFFFFFFFFFFF8uLL);
      do
      {
        *(unsigned __int64 *)((char *)&result->m128_u64[-1] + v5) = v4;
        v5 -= 8LL;
      }
      while ( v5 );
      v7 = a3 & 7;
      if ( v7 )
        *(_QWORD *)&v6[v7 - 8] = v4;
    }
  }
  return result;
}
