/*
 * XREFs of ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180053C04
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180053B68 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18014F128 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18014F67C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::wstring::_Inside(std::wstring *this, wchar_t *_Ptr)
{
  wchar_t *v3; // rax
  wchar_t *v4; // rdx
  bool result; // al

  result = 0;
  if ( _Ptr )
  {
    v3 = this->_Myres >= 8 ? this->_Bx._Ptr : (wchar_t *)this;
    if ( _Ptr >= v3 )
    {
      v4 = this->_Myres >= 8 ? this->_Bx._Ptr : (wchar_t *)this;
      if ( &v4[this->_Mysize] > _Ptr )
        return 1;
    }
  }
  return result;
}
