/*
 * XREFs of ??1CAssocShellElement@@MAE@XZ @ 0x698FDF53
 * Callers:
 *     ??_GCAssocProgidElement@@MAEPAXI@Z @ 0x698FDEC0 (--_GCAssocProgidElement@@MAEPAXI@Z.c)
 *     ??0CAssocProgidElement@@QAE@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x6992AD4D (--0CAssocProgidElement@@QAE@W4PROGID_ELEMENT_OPTIONS@@@Z.c)
 *     ??_GCAssocKindElement@@UAEPAXI@Z @ 0x6996D6A0 (--_GCAssocKindElement@@UAEPAXI@Z.c)
 *     ??1CAssocProgidElement@@MAE@XZ @ 0x6996F9F5 (--1CAssocProgidElement@@MAE@XZ.c)
 *     ??_GCAssocApplicationElement@@UAEPAXI@Z @ 0x69A6D950 (--_GCAssocApplicationElement@@UAEPAXI@Z.c)
 *     ??_ECAssocPerceivedElement@@UAEPAXI@Z @ 0x69A6DA80 (--_ECAssocPerceivedElement@@UAEPAXI@Z.c)
 *     ??_GCAssocSyncRootShellElement@@UAEPAXI@Z @ 0x69A6DAB0 (--_GCAssocSyncRootShellElement@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAssocShellElement::~CAssocShellElement(CAssocShellElement *this)
{
  *(_DWORD *)this = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 1) = &CAssocLocationElement::`vftable'{for `IAssociationElement'};
  *((_DWORD *)this + 4) = &CAssocShellElement::`vftable'{for `IPersistString2'};
  *((_DWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  if ( *((CAssocShellElement **)this + 6) != (CAssocShellElement *)((char *)this + 32) )
    CoTaskMemFree(*((LPVOID *)this + 6));
  if ( *((_DWORD *)this + 7) != 0x80000000 )
    RegCloseKey(*((HKEY *)this + 7));
  *(_DWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
}
