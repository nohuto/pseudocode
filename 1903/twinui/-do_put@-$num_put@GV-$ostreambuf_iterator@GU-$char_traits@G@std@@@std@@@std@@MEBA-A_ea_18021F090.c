/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z @ 0x18021F090
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800AF6B8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x180215974 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1802160E0 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x18021E584 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x18021E5E8 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 */

// Hidden C++ exception states: #wind=2
std::ostreambuf_iterator<unsigned short> *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        std::ostreambuf_iterator<unsigned short> *result,
        std::ostreambuf_iterator<unsigned short> *_Dest,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        bool _Val)
{
  const std::numpunct<unsigned short> *v10; // rbx
  std::wstring *(__fastcall *do_truename)(std::numpunct<unsigned short> *, std::wstring *); // rax
  __int64 Wide; // rbx
  unsigned __int64 Mysize; // rsi
  unsigned __int64 v14; // rbx
  std::wstring *p_Str; // r9
  __int128 v16; // xmm0
  std::locale _Loc[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v19; // [rsp+50h] [rbp-49h]
  std::wstring _Str; // [rsp+58h] [rbp-41h] BYREF
  std::wstring _Right; // [rsp+78h] [rbp-21h] BYREF

  v19 = -2LL;
  if ( (_Iosbase->_Fmtfl & 0x4000) != 0 )
  {
    std::locale::locale(_Loc, _Iosbase->_Ploc);
    v10 = std::use_facet<std::numpunct<unsigned short>>(_Loc);
    std::locale::~locale(_Loc);
    _Str._Myres = 7LL;
    _Str._Mysize = 0LL;
    _Str._Bx._Buf[0] = 0;
    if ( _Val )
      do_truename = v10->do_truename;
    else
      do_truename = v10->do_falsename;
    do_truename((std::numpunct<unsigned short> *)v10, &_Right);
    std::wstring::assign(&_Str, &_Right);
    std::wstring::_Tidy(&_Right, 1, 0LL);
    Wide = _Iosbase->_Wide;
    Mysize = _Str._Mysize;
    if ( Wide <= 0 || Wide <= _Str._Mysize )
      v14 = 0LL;
    else
      v14 = Wide - _Str._Mysize;
    if ( (_Iosbase->_Fmtfl & 0x1C0) != 0x40 )
    {
      *(std::ostreambuf_iterator<unsigned short> *)&_Loc[0]._Ptr = *_Dest;
      *_Dest = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                  this,
                  (std::ostreambuf_iterator<unsigned short> *)&_Right,
                  (std::ostreambuf_iterator<unsigned short> *)_Loc,
                  _Fill,
                  v14);
      v14 = 0LL;
    }
    *(std::ostreambuf_iterator<unsigned short> *)&_Loc[0]._Ptr = *_Dest;
    p_Str = &_Str;
    if ( _Str._Myres >= 8 )
      p_Str = (std::wstring *)_Str._Bx._Ptr;
    v16 = (__int128)*std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                       this,
                       (std::ostreambuf_iterator<unsigned short> *)&_Right,
                       (std::ostreambuf_iterator<unsigned short> *)_Loc,
                       p_Str->_Bx._Buf,
                       Mysize);
    _Iosbase->_Wide = 0LL;
    *(_OWORD *)&_Loc[0]._Ptr = v16;
    std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
      this,
      result,
      (std::ostreambuf_iterator<unsigned short> *)_Loc,
      _Fill,
      v14);
    std::wstring::_Tidy(&_Str, 1, 0LL);
  }
  else
  {
    *(std::ostreambuf_iterator<unsigned short> *)&_Loc[0]._Ptr = *_Dest;
    ((void (__fastcall *)(std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *, std::ostreambuf_iterator<unsigned short> *, std::locale *))this->do_put)(
      this,
      result,
      _Loc);
  }
  return result;
}
