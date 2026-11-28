/*
 * XREFs of ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180087BFC
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180087C6C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18019AB90 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18019AEE0 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::wstring::_Inside(std::wstring *this, const wchar_t *_Ptr)
{
  std::wstring *v3; // rax
  std::wstring *v4; // rdx
  bool result; // al

  result = 0;
  if ( _Ptr )
  {
    v3 = this->_Myres < 8 ? this : (std::wstring *)this->_Bx._Ptr;
    if ( _Ptr >= (const wchar_t *)v3 )
    {
      v4 = this->_Myres < 8 ? this : (std::wstring *)this->_Bx._Ptr;
      if ( (char *)v4 + 2 * this->_Mysize > (char *)_Ptr )
        return 1;
    }
  }
  return result;
}
