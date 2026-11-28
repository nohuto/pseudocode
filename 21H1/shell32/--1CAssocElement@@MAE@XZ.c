/*
 * XREFs of ??1CAssocElement@@MAE@XZ @ 0x6996F9AF
 * Callers:
 *     ??0CAssocShellVerbElement@@QAE@PAVCAssocShellElement@@PAUIQuerySource@@PAUHKEY__@@PBG@Z @ 0x698D27A2 (--0CAssocShellVerbElement@@QAE@PAVCAssocShellElement@@PAUIQuerySource@@PAUHKEY__@@PBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAssocElement::~CAssocElement(CAssocElement *this)
{
  *(_DWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
}
