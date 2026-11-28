/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18014F128
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18014F0F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 * Callees:
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180053C04 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180053C48 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014EFFC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

std::wstring *__fastcall std::wstring::append(std::wstring *this, wchar_t *_Ptr, unsigned __int64 _Count)
{
  std::wstring *Ptr; // rax
  unsigned __int64 Mysize; // rcx
  unsigned __int64 v9; // rbp
  std::wstring *v10; // rcx
  unsigned __int64 Myres; // rax
  std::wstring *v12; // rax

  if ( std::wstring::_Inside(this, _Ptr) )
  {
    if ( this->_Myres < 8 )
      Ptr = this;
    else
      Ptr = (std::wstring *)this->_Bx._Ptr;
    return std::wstring::append(this, this, ((char *)_Ptr - (char *)Ptr) >> 1, _Count);
  }
  else
  {
    Mysize = this->_Mysize;
    if ( ~Mysize <= _Count )
      std::_Xlength_error("string too long");
    if ( _Count )
    {
      v9 = Mysize + _Count;
      if ( std::wstring::_Grow(this, Mysize + _Count, 0) )
      {
        if ( this->_Myres < 8 )
          v10 = this;
        else
          v10 = (std::wstring *)this->_Bx._Ptr;
        memcpy_0(&v10->_Bx._Buf[this->_Mysize], _Ptr, 2 * _Count);
        Myres = this->_Myres;
        this->_Mysize = v9;
        if ( Myres < 8 )
          v12 = this;
        else
          v12 = (std::wstring *)this->_Bx._Ptr;
        v12->_Bx._Buf[v9] = 0;
      }
    }
    return this;
  }
}
