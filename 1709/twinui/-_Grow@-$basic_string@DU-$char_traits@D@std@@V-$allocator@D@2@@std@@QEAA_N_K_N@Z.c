/*
 * XREFs of ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18003E12C
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18003E274 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18003E310 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18024D5AC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x18003DFA0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18003E21C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

bool __fastcall std::string::_Grow(std::string *this, unsigned __int64 _Newsize, bool _Trim)
{
  bool v4; // zf
  unsigned __int64 Mysize; // r8

  if ( _Newsize == -1LL )
    std::_Xlength_error("string too long");
  if ( this->_Myres < _Newsize )
  {
    std::string::_Copy(this, _Newsize, this->_Mysize);
LABEL_7:
    v4 = _Newsize == 0;
    return !v4;
  }
  if ( _Trim && _Newsize < 0x10 )
  {
    Mysize = this->_Mysize;
    if ( _Newsize < Mysize )
      Mysize = _Newsize;
    std::string::_Tidy(this, 1, Mysize);
    goto LABEL_7;
  }
  v4 = _Newsize == 0;
  if ( !_Newsize )
  {
    this->_Mysize = 0LL;
    if ( this->_Myres >= 0x10 )
      this = (std::string *)this->_Bx._Ptr;
    this->_Bx._Buf[0] = 0;
    goto LABEL_7;
  }
  return !v4;
}
