/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180165DEC
 * Callers:
 *     ?_HSTRINGToUTF8@CBrokeredLauncher@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x18016326C (-_HSTRINGToUTF8@CBrokeredLauncher@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18007C30C (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Chassign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0D@Z @ 0x180161D68 (-_Chassign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0D@Z.c)
 */

std::string *__fastcall std::string::append(std::string *this, size_t _Count, char _Ch)
{
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v7; // rsi
  bool v8; // cf
  std::string *Ptr; // rax

  Mysize = this->_Mysize;
  if ( ~Mysize <= _Count )
    std::_Xlength_error("string too long");
  if ( _Count )
  {
    v7 = Mysize + _Count;
    if ( std::string::_Grow(this, Mysize + _Count, 0) )
    {
      std::string::_Chassign(this, this->_Mysize, _Count, _Ch);
      v8 = this->_Myres < 0x10;
      this->_Mysize = v7;
      if ( v8 )
        Ptr = this;
      else
        Ptr = (std::string *)this->_Bx._Ptr;
      Ptr->_Bx._Buf[v7] = 0;
    }
  }
  return this;
}
