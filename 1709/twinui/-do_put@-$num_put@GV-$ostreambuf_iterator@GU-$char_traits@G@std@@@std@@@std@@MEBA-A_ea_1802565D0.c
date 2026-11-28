/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z @ 0x1802565D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800EF984 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180196BF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x18024E03C (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18024E798 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x180255BA0 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x180255BFC (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180256A40 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?truename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1802574C4 (-truename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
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
  std::numpunct<unsigned short> *v10; // rbx
  std::wstring *v11; // rax
  __int64 Wide; // rbx
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v14; // rbx
  std::wstring *p_Str; // r9
  std::locale _Loc[2]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v18; // [rsp+50h] [rbp-49h]
  std::wstring _Str; // [rsp+58h] [rbp-41h] BYREF
  std::wstring resulta; // [rsp+78h] [rbp-21h] BYREF

  v18 = -2LL;
  if ( (_Iosbase->_Fmtfl & 0x4000) != 0 )
  {
    std::locale::locale(_Loc, _Iosbase->_Ploc);
    v10 = (std::numpunct<unsigned short> *)std::use_facet<std::numpunct<unsigned short>>(_Loc);
    std::locale::~locale(_Loc);
    _Str._Myres = 7LL;
    _Str._Mysize = 0LL;
    _Str._Bx._Buf[0] = 0;
    if ( _Val )
      v11 = std::numpunct<unsigned short>::truename(v10, &resulta);
    else
      v11 = std::numpunct<unsigned short>::falsename(v10, &resulta);
    std::wstring::assign(&_Str, v11);
    std::wstring::_Tidy(&resulta, 1, 0LL);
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
                  (std::ostreambuf_iterator<unsigned short> *)&resulta,
                  (std::ostreambuf_iterator<unsigned short> *)_Loc,
                  _Fill,
                  v14);
      v14 = 0LL;
      Mysize = _Str._Mysize;
    }
    *(std::ostreambuf_iterator<unsigned short> *)&_Loc[0]._Ptr = *_Dest;
    p_Str = &_Str;
    if ( _Str._Myres >= 8 )
      p_Str = (std::wstring *)_Str._Bx._Ptr;
    *_Dest = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                this,
                (std::ostreambuf_iterator<unsigned short> *)&resulta,
                (std::ostreambuf_iterator<unsigned short> *)_Loc,
                p_Str->_Bx._Buf,
                Mysize);
    _Iosbase->_Wide = 0LL;
    *(std::ostreambuf_iterator<unsigned short> *)&_Loc[0]._Ptr = *_Dest;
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
