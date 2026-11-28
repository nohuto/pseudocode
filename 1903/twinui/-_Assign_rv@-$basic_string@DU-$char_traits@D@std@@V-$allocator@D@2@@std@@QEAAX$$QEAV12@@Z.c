/*
 * XREFs of ?_Assign_rv@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX$$QEAV12@@Z @ 0x180161D04
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180154860 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180212FE8 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall std::string::_Assign_rv(std::string *this, std::string *_Right)
{
  if ( _Right->_Myres >= 0x10 )
  {
    this->_Bx._Ptr = _Right->_Bx._Ptr;
    _Right->_Bx._Ptr = 0LL;
  }
  else if ( _Right->_Mysize != -1LL )
  {
    memmove_0(this, _Right, _Right->_Mysize + 1);
  }
  this->_Mysize = _Right->_Mysize;
  this->_Myres = _Right->_Myres;
  _Right->_Mysize = 0LL;
  _Right->_Myres = 15LL;
  _Right->_Bx._Buf[0] = 0;
}
