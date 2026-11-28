/*
 * XREFs of ??$?0AEAPEAUHWND__@@@?$_Ref_count_obj@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z @ 0x180287C14
 * Callers:
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x18028CEB8 (--$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@AEAPEAUHWND.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>(
        std::_Ref_count_obj<MenuSection> *this,
        HWND__ **_V0)
{
  __int64 v3; // rbx
  __int64 v4; // rcx

  this->_Uses = 1;
  this->_Weaks = 1;
  this->__vftable = (std::_Ref_count_obj<MenuSection>_vtbl *)std::_Ref_count_obj<MenuSection>::`vftable';
  v3 = (__int64)*_V0;
  LODWORD(this->_Storage._Val) = 0;
  *(_OWORD *)&this->_Storage._Pad[8] = 0uLL;
  *(_OWORD *)&this->_Storage._Pad[24] = 0uLL;
  *(_OWORD *)&this->_Storage._Pad[40] = 0uLL;
  *(_QWORD *)&this->_Storage._Pad[32] = 0LL;
  InitializeSRWLock((PSRWLOCK)&this->_Storage._Pad[40]);
  InitializeSRWLock((PSRWLOCK)&this->_Storage._Pad[48]);
  *(_QWORD *)&this->_Storage._Pad[56] = v3;
  *(_DWORD *)&this->_Storage._Pad[64] = SHTaskPoolGetUniqueContext(v4);
}
