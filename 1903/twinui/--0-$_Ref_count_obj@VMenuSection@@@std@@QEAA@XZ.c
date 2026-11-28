/*
 * XREFs of ??0?$_Ref_count_obj@VMenuSection@@@std@@QEAA@XZ @ 0x18028DBA4
 * Callers:
 *     ??$make_shared@VMenuSection@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18028CE28 (--$make_shared@VMenuSection@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@XZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>(std::_Ref_count_obj<MenuSection> *this)
{
  this->_Uses = 1;
  this->_Weaks = 1;
  this->__vftable = (std::_Ref_count_obj<MenuSection>_vtbl *)std::_Ref_count_obj<MenuSection>::`vftable';
  LODWORD(this->_Storage._Val) = 0;
  *(_OWORD *)&this->_Storage._Pad[8] = 0uLL;
  *(_OWORD *)&this->_Storage._Pad[24] = 0uLL;
  *(_OWORD *)&this->_Storage._Pad[40] = 0uLL;
  *(_QWORD *)&this->_Storage._Pad[32] = 0LL;
  InitializeSRWLock((PSRWLOCK)&this->_Storage._Pad[40]);
  InitializeSRWLock((PSRWLOCK)&this->_Storage._Pad[48]);
  *(_QWORD *)&this->_Storage._Pad[56] = 0LL;
}
