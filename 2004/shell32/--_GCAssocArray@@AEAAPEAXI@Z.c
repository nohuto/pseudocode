/*
 * XREFs of ??_GCAssocArray@@AEAAPEAXI@Z @ 0x18044BB08
 * Callers:
 *     ?Release@CAssocArray@@UEAAKXZ @ 0x18044C590 (-Release@CAssocArray@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x18044CA6C (-_Reset@CAssocArray@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
CAssocArray *__fastcall CAssocArray::`scalar deleting destructor'(CAssocArray *this)
{
  *(_QWORD *)this = &CAssocArray::`vftable'{for `IAssociationArray'};
  *((_QWORD *)this + 1) = &CAssocArray::`vftable'{for `IQueryAssociations'};
  *((_QWORD *)this + 2) = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
  CAssocArray::_Reset(this);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 9);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
