/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180154860
 * Callers:
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x180445CC4 (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX$$QEAV12@@Z @ 0x180161D04 (-_Assign_rv@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX$$QEAV12@@Z.c)
 */

void __fastcall std::string::string(std::string *this, std::string *_Right)
{
  this->_Mysize = 0LL;
  this->_Myres = 15LL;
  this->_Bx._Buf[0] = 0;
  std::string::_Assign_rv(this, _Right);
}
