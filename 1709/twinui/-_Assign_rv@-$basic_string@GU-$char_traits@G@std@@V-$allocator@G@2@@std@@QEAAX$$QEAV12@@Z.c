/*
 * XREFs of ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180196C30
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180196BF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180197DC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::wstring::_Assign_rv(std::wstring *this, std::wstring *_Right)
{
  if ( _Right->_Myres >= 8 )
  {
    if ( this )
      this->_Bx._Ptr = _Right->_Bx._Ptr;
    _Right->_Bx._Ptr = 0LL;
  }
  else if ( _Right->_Mysize != -1LL )
  {
    memmove(this, _Right, 2 * (_Right->_Mysize + 1));
  }
  this->_Mysize = _Right->_Mysize;
  this->_Myres = _Right->_Myres;
  _Right->_Mysize = 0LL;
  _Right->_Myres = 7LL;
  _Right->_Bx._Buf[0] = 0;
}
