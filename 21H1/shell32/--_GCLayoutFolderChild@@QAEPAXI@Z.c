/*
 * XREFs of ??_GCLayoutFolderChild@@QAEPAXI@Z @ 0x69B134FB
 * Callers:
 *     ??$DPA_DeleteCB@VCLayoutFolderChild@@@@YGHPAVCLayoutFolderChild@@PAX@Z @ 0x69B13130 (--$DPA_DeleteCB@VCLayoutFolderChild@@@@YGHPAVCLayoutFolderChild@@PAX@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AAEJXZ @ 0x69B15597 (-_EnsureChildren@CLayoutFolder@@AAEJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CLayoutFolderChild *__thiscall CLayoutFolderChild::`scalar deleting destructor'(
        CLayoutFolderChild *this,
        unsigned int a2)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this);
  operator delete(this);
  return this;
}
