/*
 * XREFs of ??_GCAssocProgidElement@@MAEPAXI@Z @ 0x698FDEC0
 * Callers:
 *     ?Release@CAssocShellElement@@UAGKXZ @ 0x698FDE70 (-Release@CAssocShellElement@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1CAssocShellElement@@MAE@XZ @ 0x698FDF53 (--1CAssocShellElement@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 */

CAssocProgidElement *__thiscall CAssocProgidElement::`scalar deleting destructor'(CAssocProgidElement *this, char a2)
{
  *(_DWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
  *((_DWORD *)this + 4) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *((_DWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 42);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 41);
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((char *)this + 704);
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2C4);
  return this;
}
