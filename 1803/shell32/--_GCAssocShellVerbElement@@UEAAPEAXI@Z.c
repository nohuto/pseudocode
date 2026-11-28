/*
 * XREFs of ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x180014D10
 * Callers:
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x1800155D0 (-Release@CAssocElement@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x18005C4B0 (-Release@CAssocShellElement@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CAssocShellVerbElement *__fastcall CAssocShellVerbElement::`scalar deleting destructor'(
        CAssocShellVerbElement *this,
        char a2)
{
  CAssocShellElement *v4; // rcx
  void (*v5)(void); // rax

  v4 = (CAssocShellElement *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)CAssocShellElement::Release )
      CAssocShellElement::Release(v4);
    else
      v5();
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((char *)this + 32);
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IUpdatableItemSet>((char *)this + 24);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
