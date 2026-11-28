/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x18021F788
 * Callers:
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x18021D764 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x18021E188 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802954C8 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180053C48 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800AF144 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x18021D5D0 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

std::wstring *__fastcall std::wstring::insert(
        std::wstring *this,
        unsigned __int64 _Off,
        unsigned __int64 _Count,
        wchar_t _Ch)
{
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v9; // rbp
  std::wstring *Ptr; // rax
  std::wstring *v11; // rcx
  __int64 v12; // r8
  bool v13; // cf
  std::wstring *v14; // rax

  Mysize = this->_Mysize;
  if ( Mysize < _Off )
    std::_Xout_of_range("invalid string position");
  if ( ~Mysize <= _Count )
    std::_Xlength_error("string too long");
  if ( _Count )
  {
    v9 = Mysize + _Count;
    if ( std::wstring::_Grow(this, Mysize + _Count, 0) )
    {
      if ( this->_Myres < 8 )
        Ptr = this;
      else
        Ptr = (std::wstring *)this->_Bx._Ptr;
      if ( this->_Myres < 8 )
        v11 = this;
      else
        v11 = (std::wstring *)this->_Bx._Ptr;
      v12 = this->_Mysize - _Off;
      if ( v12 )
        memmove_0(&v11->_Bx._Buf[_Off + _Count], &Ptr->_Bx._Buf[_Off], 2 * v12);
      std::wstring::_Chassign(this, _Off, _Count, _Ch);
      v13 = this->_Myres < 8;
      this->_Mysize = v9;
      if ( v13 )
        v14 = this;
      else
        v14 = (std::wstring *)this->_Bx._Ptr;
      v14->_Bx._Buf[v9] = 0;
    }
  }
  return this;
}
