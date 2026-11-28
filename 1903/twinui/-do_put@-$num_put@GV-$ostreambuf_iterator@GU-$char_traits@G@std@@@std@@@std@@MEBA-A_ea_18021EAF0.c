/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x18021EAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Ffmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z @ 0x18021D6CC (-_Ffmt@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x18021D764 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 */

std::ostreambuf_iterator<unsigned short> *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        std::ostreambuf_iterator<unsigned short> *result,
        std::ostreambuf_iterator<unsigned short> *_Dest,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        double _Val)
{
  __int64 Prec; // rbx
  double v10; // xmm6_8
  int v11; // ebp
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  signed __int64 v14; // rbx
  char v15; // al
  int Fmtfl; // r9d
  char *v17; // rax
  int v18; // eax
  std::ostreambuf_iterator<unsigned short> v20; // [rsp+50h] [rbp-E8h] BYREF
  char _Fmt[16]; // [rsp+60h] [rbp-D8h] BYREF
  char _Buf[112]; // [rsp+70h] [rbp-C8h] BYREF

  Prec = _Iosbase->_Prec;
  if ( Prec <= 0 && (_Iosbase->_Fmtfl & 0x2000) == 0 )
    Prec = 6LL;
  v10 = _Val;
  v11 = Prec;
  if ( Prec > 36 )
    v11 = 36;
  v12 = 0LL;
  v13 = 0LL;
  v14 = Prec - v11;
  if ( (_Iosbase->_Fmtfl & 0x3000) == 0x2000 && _Val * 0.5 != _Val )
  {
    if ( _Val >= 0.0 )
    {
      v15 = 0;
    }
    else
    {
      v15 = 1;
      *(_QWORD *)&v10 = *(_QWORD *)&_Val ^ _xmm;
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
  Fmtfl = _Iosbase->_Fmtfl;
  v20 = *_Dest;
  v17 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(this, _Fmt, 0, Fmtfl);
  v18 = sprintf_s(_Buf, 0x6CuLL, v17, (unsigned int)v11, v10);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
    this,
    result,
    &v20,
    _Iosbase,
    _Fill,
    _Buf,
    v12,
    v13,
    v14,
    v18);
  return result;
}
