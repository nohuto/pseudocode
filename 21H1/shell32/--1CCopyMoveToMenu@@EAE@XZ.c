/*
 * XREFs of ??1CCopyMoveToMenu@@EAE@XZ @ 0x69C7299F
 * Callers:
 *     ??_GCCopyMoveToMenu@@EAEPAXI@Z @ 0x69C72B73 (--_GCCopyMoveToMenu@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCopyMoveToMenu::~CCopyMoveToMenu(CCopyMoveToMenu *this)
{
  *(_DWORD *)this = &CCopyMoveToMenu::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 1) = &CCopyMoveToMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CCopyMoveToMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &CCopyMoveToMenu::`vftable'{for `IFolderFilter'};
  Pidl_Set((volatile __int32 *)this + 7, 0);
  SafeRelease<IFolderFilter>((int *)this + 8);
  *((_DWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
