/*
 * XREFs of ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180087DA8
 * Callers:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180087D60 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1800882A4 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

void __fastcall std::wstring::_Copy(std::wstring *this, unsigned __int64 _Newsize, unsigned __int64 _Oldlen)
{
  unsigned __int64 v3; // rsi
  std::wstring *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 Myres; // r8
  unsigned __int64 v7; // rcx
  wchar_t *v8; // r14
  std::wstring *Ptr; // rdx
  wchar_t *_Ptr; // [rsp+78h] [rbp+20h]

  v3 = _Oldlen;
  v4 = this;
  v5 = _Newsize | 7;
  if ( (_Newsize | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v5 = _Newsize;
  }
  else
  {
    Myres = this->_Myres;
    v7 = Myres >> 1;
    if ( Myres >> 1 > v5 / 3 )
    {
      v5 = v7 + Myres;
      if ( Myres > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  try
  {
    v8 = std::_Allocate<unsigned short>(v5 + 1, 0LL);
  }
  catch ( ... )
  {
    try
    {
      _Ptr = std::_Allocate<unsigned short>(_Newsize + 1, 0LL);
    }
    catch ( ... )
    {
      std::wstring::_Tidy(this, 1, 0LL);
      throw;
    }
    v4 = this;
    v3 = _Oldlen;
    v5 = _Newsize;
    v8 = _Ptr;
  }
  if ( v3 )
  {
    if ( v4->_Myres < 8 )
      Ptr = v4;
    else
      Ptr = (std::wstring *)v4->_Bx._Ptr;
    memcpy_0(v8, Ptr, 2 * v3);
  }
  std::wstring::_Tidy(v4, 1, 0LL);
  if ( v4 )
    v4->_Bx._Ptr = v8;
  v4->_Myres = v5;
  v4->_Mysize = v3;
  if ( v5 >= 8 )
    v4 = (std::wstring *)v4->_Bx._Ptr;
  v4->_Bx._Buf[v3] = 0;
}
