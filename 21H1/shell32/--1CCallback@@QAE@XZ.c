/*
 * XREFs of ??1CCallback@@QAE@XZ @ 0x6996F234
 * Callers:
 *     ??0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z @ 0x69947E39 (--0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCallback::~CCallback(CCallback *this)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this);
  SafeRelease<IFolderFilter>((int *)this + 1);
}
