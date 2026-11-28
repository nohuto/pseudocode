/*
 * XREFs of ??1CGetFileOrIconInfo@@QAE@XZ @ 0x6996FDB8
 * Callers:
 *     ?_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z @ 0x69913AAA (-_GetFileInfoSections@@YGKPBU_ITEMIDLIST_ABSOLUTE@@PAU_SHFILEINFOW@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CGetFileOrIconInfo::~CGetFileOrIconInfo(CGetFileOrIconInfo *this)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this);
}
