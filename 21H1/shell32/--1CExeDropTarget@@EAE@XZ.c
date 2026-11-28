/*
 * XREFs of ??1CExeDropTarget@@EAE@XZ @ 0x69B5F83C
 * Callers:
 *     ??_GCExeDropTarget@@EAEPAXI@Z @ 0x69B5F8A3 (--_GCExeDropTarget@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExeDropTarget::~CExeDropTarget(CExeDropTarget *this)
{
  *(_DWORD *)this = &CExeDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CExeDropTarget::`vftable'{for `IPersistFile'};
  *((_DWORD *)this + 2) = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IFolderFilter>((int *)this + 137);
  *((_DWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
