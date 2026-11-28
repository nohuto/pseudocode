/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1802A28F0
 * Callers:
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18029437C (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180087D60 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180254C68 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

std::wstring *__fastcall std::wstring::append(std::wstring *this, unsigned __int64 _Count, wchar_t _Ch)
{
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v7; // rsi
  bool v8; // cf
  std::wstring *Ptr; // rax

  Mysize = this->_Mysize;
  if ( ~Mysize <= _Count )
    std::_Xlength_error("string too long");
  if ( _Count )
  {
    v7 = Mysize + _Count;
    if ( std::wstring::_Grow(this, Mysize + _Count, 0) )
    {
      std::wstring::_Chassign(this, this->_Mysize, _Count, _Ch);
      v8 = this->_Myres < 8;
      this->_Mysize = v7;
      if ( v8 )
        Ptr = this;
      else
        Ptr = (std::wstring *)this->_Bx._Ptr;
      Ptr->_Bx._Buf[v7] = 0;
    }
  }
  return this;
}
