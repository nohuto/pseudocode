/*
 * XREFs of ??1CAssocShellVerbElement@@UAE@XZ @ 0x698E1DF7
 * Callers:
 *     ??_GCAssocShellVerbElement@@UAEPAXI@Z @ 0x698E1DD0 (--_GCAssocShellVerbElement@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAssocShellVerbElement::~CAssocShellVerbElement(CAssocShellVerbElement *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 5);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 4);
  *(_DWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
}
