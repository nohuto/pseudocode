/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180053B68
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180215D18 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 * Callees:
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180053C04 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180053C48 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014F224 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

std::wstring *__fastcall std::wstring::assign(std::wstring *this, const wchar_t *_Ptr, unsigned __int64 _Count)
{
  unsigned __int64 Myres; // rax
  std::wstring *v7; // rcx
  std::wstring *v8; // rax
  std::wstring *Ptr; // rax

  if ( std::wstring::_Inside(this, _Ptr) )
  {
    if ( this->_Myres < 8 )
      Ptr = this;
    else
      Ptr = (std::wstring *)this->_Bx._Ptr;
    return std::wstring::assign(this, this, ((char *)_Ptr - (char *)Ptr) >> 1, _Count);
  }
  else
  {
    if ( std::wstring::_Grow(this, _Count, 0) )
    {
      Myres = this->_Myres;
      if ( Myres >= 8 )
        v7 = (std::wstring *)this->_Bx._Ptr;
      else
        v7 = this;
      if ( _Count )
      {
        memcpy_0(v7, _Ptr, 2 * _Count);
        Myres = this->_Myres;
      }
      this->_Mysize = _Count;
      if ( Myres >= 8 )
        v8 = (std::wstring *)this->_Bx._Ptr;
      else
        v8 = this;
      v8->_Bx._Buf[_Count] = 0;
    }
    return this;
  }
}
