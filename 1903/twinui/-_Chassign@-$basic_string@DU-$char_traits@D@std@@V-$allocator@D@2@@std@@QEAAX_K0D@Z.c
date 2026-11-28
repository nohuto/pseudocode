/*
 * XREFs of ?_Chassign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0D@Z @ 0x180161D68
 * Callers:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180165DEC (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::string::_Chassign(std::string *this, unsigned __int64 _Off, size_t _Count, char _Ch)
{
  if ( _Count == 1 )
  {
    if ( this->_Myres >= 0x10 )
      this = (std::string *)this->_Bx._Ptr;
    this->_Bx._Buf[_Off] = _Ch;
  }
  else
  {
    if ( this->_Myres >= 0x10 )
      this = (std::string *)this->_Bx._Ptr;
    memset_0(&this->_Bx._Buf[_Off], _Ch, _Count);
  }
}
