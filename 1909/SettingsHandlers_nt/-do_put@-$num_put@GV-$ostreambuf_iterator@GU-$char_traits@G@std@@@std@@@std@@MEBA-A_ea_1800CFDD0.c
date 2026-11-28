/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x1800CFDD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_Ffmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z @ 0x1800CD8D0 (-_Ffmt@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x1800CD968 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 */

__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4,
        unsigned __int16 a5,
        double a6)
{
  __int64 v6; // rbx
  int v8; // r15d
  double v10; // xmm6_8
  int v11; // ebp
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  __int64 v14; // rbx
  char v15; // al
  int v16; // r9d
  const char *v17; // rax
  int v18; // eax
  int v20[4]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-D8h] BYREF
  char Buffer[112]; // [rsp+70h] [rbp-C8h] BYREF

  v6 = *(_QWORD *)(a4 + 32);
  v8 = a1;
  if ( v6 <= 0 && (*(_DWORD *)(a4 + 24) & 0x2000) == 0 )
    v6 = 6LL;
  v10 = a6;
  v11 = v6;
  if ( v6 > 36 )
    v11 = 36;
  v12 = 0LL;
  v13 = 0LL;
  v14 = v6 - v11;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x2000 && a6 * 0.5 != a6 )
  {
    if ( a6 >= 0.0 )
    {
      v15 = 0;
    }
    else
    {
      v15 = 1;
      *(_QWORD *)&v10 = *(_QWORD *)&a6 ^ _xmm;
    }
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
    if ( v15 )
      *(_QWORD *)&v10 ^= _xmm;
  }
  v16 = *(_DWORD *)(a4 + 24);
  *(_OWORD *)v20 = *a3;
  v17 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(a1, v21, 0, v16);
  v18 = sprintf_s(Buffer, 0x6CuLL, v17, (unsigned int)v11, v10);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
    v8,
    a2,
    (__int128 *)v20,
    a4,
    a5,
    Buffer,
    v12,
    v13,
    v14,
    v18);
  return a2;
}
