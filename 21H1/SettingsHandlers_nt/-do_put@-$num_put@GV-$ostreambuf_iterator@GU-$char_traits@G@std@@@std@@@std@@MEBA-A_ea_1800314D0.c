/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z @ 0x1800314D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x180032C70 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_Ffmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z @ 0x180033180 (-_Ffmt@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        __int16 a5,
        double a6)
{
  __int64 v6; // rbx
  int v8; // r15d
  int v9; // r14d
  double v10; // xmm6_8
  int v11; // ebp
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // rbx
  __int128 v15; // xmm0
  __int64 v16; // r9
  const char *v17; // rax
  int v18; // eax
  int v20[4]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-D8h] BYREF
  char Buffer[112]; // [rsp+70h] [rbp-C8h] BYREF

  v6 = *(_QWORD *)(a4 + 32);
  v8 = a1;
  v9 = a4;
  if ( v6 <= 0 && (*(_DWORD *)(a4 + 24) & 0x2000) == 0 )
    v6 = 6LL;
  v10 = a6;
  v11 = v6;
  if ( v6 > 36 )
    v11 = 36;
  v12 = 0LL;
  v13 = 0LL;
  v14 = v6 - v11;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x2000 )
  {
    if ( a6 < 0.0 )
      *(_QWORD *)&v10 = *(_QWORD *)&a6 ^ _xmm;
    while ( v10 >= 1.0e35 && v12 < 0x1388 )
    {
      v10 = v10 / 1.0e10;
      v12 += 10LL;
    }
    if ( v10 > 0.0 && v14 >= 10 )
    {
      do
      {
        if ( v10 > 1.0e-35 )
          break;
        if ( v13 >= 0x1388 )
          break;
        v14 -= 10LL;
        v10 = v10 * 1.0e10;
        v13 += 10LL;
      }
      while ( v14 >= 10 );
    }
    if ( a6 < 0.0 )
      *(_QWORD *)&v10 ^= _xmm;
  }
  v15 = *a3;
  v16 = *(unsigned int *)(a4 + 24);
  LOBYTE(a3) = 76;
  *(_OWORD *)v20 = v15;
  v17 = (const char *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(a1, v21, a3, v16);
  v18 = sprintf_s(Buffer, 0x6CuLL, v17, (unsigned int)v11, v10);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
    v8,
    a2,
    (int)v20,
    v9,
    a5,
    Buffer,
    v12,
    v13,
    v14,
    v18);
  return a2;
}
