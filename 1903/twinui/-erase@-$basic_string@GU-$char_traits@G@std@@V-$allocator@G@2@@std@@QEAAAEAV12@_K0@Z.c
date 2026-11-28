/*
 * XREFs of ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x18014F328
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014F224 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800AF144 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

std::wstring *__fastcall std::wstring::erase(std::wstring *this, unsigned __int64 _Off, unsigned __int64 _Count)
{
  unsigned __int64 Mysize; // rdi
  std::wstring *v4; // rbx
  bool v5; // cf
  std::wstring *v6; // rax
  unsigned __int64 Myres; // rax
  unsigned __int64 v8; // rdi
  char *v9; // rcx
  std::wstring *Ptr; // rax

  Mysize = this->_Mysize;
  v4 = this;
  if ( Mysize < _Off )
    std::_Xout_of_range("invalid string position");
  if ( Mysize - _Off > _Count )
  {
    if ( _Count )
    {
      Myres = this->_Myres;
      if ( Myres >= 8 )
        this = (std::wstring *)this->_Bx._Ptr;
      v8 = Mysize - _Count;
      v9 = &this->_Bx._Alias[2 * _Off];
      if ( v8 != _Off )
      {
        memmove_0(v9, &v9[2 * _Count], 2 * (v8 - _Off));
        Myres = v4->_Myres;
      }
      v4->_Mysize = v8;
      if ( Myres < 8 )
        Ptr = v4;
      else
        Ptr = (std::wstring *)v4->_Bx._Ptr;
      Ptr->_Bx._Buf[v8] = 0;
    }
  }
  else
  {
    v5 = this->_Myres < 8;
    this->_Mysize = _Off;
    if ( v5 )
      v6 = this;
    else
      v6 = (std::wstring *)this->_Bx._Ptr;
    v6->_Bx._Buf[_Off] = 0;
  }
  return v4;
}
