/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_K@Z @ 0x180256520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Ifmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z @ 0x18025556C (-_Ifmt@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x1802557A0 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 */

std::ostreambuf_iterator<unsigned short> *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        std::ostreambuf_iterator<unsigned short> *result,
        std::ostreambuf_iterator<unsigned short> *_Dest,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        unsigned __int64 _Val)
{
  int Fmtfl; // r9d
  char *v10; // rax
  int v11; // eax
  std::ostreambuf_iterator<unsigned short> v13; // [rsp+40h] [rbp-88h] BYREF
  char _Fmt[16]; // [rsp+50h] [rbp-78h] BYREF
  char _Buf[64]; // [rsp+60h] [rbp-68h] BYREF

  Fmtfl = _Iosbase->_Fmtfl;
  v13 = *_Dest;
  v10 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(this, _Fmt, "Lu", Fmtfl);
  v11 = sprintf_s(_Buf, 0x40uLL, v10, _Val);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(
    this,
    result,
    &v13,
    _Iosbase,
    _Fill,
    _Buf,
    v11);
  return result;
}
