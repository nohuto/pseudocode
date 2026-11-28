/*
 * XREFs of ??1CPFDropTarget@@EAE@XZ @ 0x69B10A96
 * Callers:
 *     ??_ECPFDropTarget@@EAEPAXI@Z @ 0x69B10CF0 (--_ECPFDropTarget@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPFDropTarget::~CPFDropTarget(CPFDropTarget *this)
{
  *(_DWORD *)this = &CPFDropTarget::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  SafeRelease<IFolderFilter>((int *)this + 4);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 5);
}
