/*
 * XREFs of ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180254C68
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180255C84 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180256CA0 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1802A28F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::wstring::_Chassign(
        std::wstring *this,
        unsigned __int64 _Off,
        unsigned __int64 _Count,
        wchar_t _Ch)
{
  if ( _Count == 1 )
  {
    if ( this->_Myres >= 8 )
      this = (std::wstring *)this->_Bx._Ptr;
    this->_Bx._Buf[_Off] = _Ch;
  }
  else
  {
    if ( this->_Myres >= 8 )
      this = (std::wstring *)this->_Bx._Ptr;
    wmemset(&this->_Bx._Buf[_Off], _Ch, _Count);
  }
}
