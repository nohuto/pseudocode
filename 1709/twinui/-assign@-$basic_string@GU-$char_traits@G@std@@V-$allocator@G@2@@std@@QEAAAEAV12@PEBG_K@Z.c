/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180087C6C
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180087F18 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$TryGetString@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180196AF8 (--$TryGetString@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAV-$basic_string@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18024E404 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 * Callees:
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180087BFC (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180087D60 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180087E60 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

std::wstring *__fastcall std::wstring::assign(std::wstring *this, const wchar_t *_Ptr, unsigned __int64 _Count)
{
  std::wstring *v6; // rcx
  bool v7; // cf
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
      if ( this->_Myres < 8 )
        v6 = this;
      else
        v6 = (std::wstring *)this->_Bx._Ptr;
      if ( _Count )
        memcpy_0(v6, _Ptr, 2 * _Count);
      v7 = this->_Myres < 8;
      this->_Mysize = _Count;
      if ( v7 )
        v8 = this;
      else
        v8 = (std::wstring *)this->_Bx._Ptr;
      v8->_Bx._Buf[_Count] = 0;
    }
    return this;
  }
}
