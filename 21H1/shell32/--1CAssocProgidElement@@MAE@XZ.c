/*
 * XREFs of ??1CAssocProgidElement@@MAE@XZ @ 0x6996F9F5
 * Callers:
 *     ??_ECAssocExtensionElement@@UAEPAXI@Z @ 0x69A6DA50 (--_ECAssocExtensionElement@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1CAssocShellElement@@MAE@XZ @ 0x698FDF53 (--1CAssocShellElement@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 */

void __thiscall CAssocProgidElement::~CAssocProgidElement(CAssocProgidElement *this)
{
  *(_DWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 1) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
  *((_DWORD *)this + 4) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *((_DWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 42);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 41);
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((char *)this + 704);
  CAssocShellElement::~CAssocShellElement(this);
}
