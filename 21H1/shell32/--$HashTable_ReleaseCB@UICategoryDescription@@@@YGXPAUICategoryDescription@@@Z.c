/*
 * XREFs of ??$HashTable_ReleaseCB@UICategoryDescription@@@@YGXPAUICategoryDescription@@@Z @ 0x69A7FD20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall HashTable_ReleaseCB<ICategoryDescription>(int a1)
{
  int v2; // [esp+0h] [ebp-8h] BYREF

  v2 = a1;
  return SafeRelease<IBrowserProgressSessionProvider>(&v2);
}
