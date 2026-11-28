/*
 * XREFs of ??_GCAssocArray@@AAEPAXI@Z @ 0x69C1B4CD
 * Callers:
 *     ?Release@CAssocArray@@UAGKXZ @ 0x69C1BCB0 (-Release@CAssocArray@@UAGKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_Reset@CAssocArray@@AAEXXZ @ 0x69C1BFA4 (-_Reset@CAssocArray@@AAEXXZ.c)
 */

CAssocArray *__thiscall CAssocArray::`scalar deleting destructor'(CAssocArray *this, unsigned int a2)
{
  *(_DWORD *)this = &CAssocArray::`vftable'{for `IAssociationArray'};
  *((_DWORD *)this + 1) = &CAssocArray::`vftable'{for `IQueryAssociations'};
  *((_DWORD *)this + 2) = &CAssocArray::`vftable'{for `IObjectWithAssociationList'};
  CAssocArray::_Reset(this);
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)this + 9);
  operator delete(this);
  return this;
}
