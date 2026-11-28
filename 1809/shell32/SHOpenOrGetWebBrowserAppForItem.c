/*
 * XREFs of SHOpenOrGetWebBrowserAppForItem @ 0x180281F24
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804C9A60 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SHOpenOrGetWebBrowserApp @ 0x180281CD0 (SHOpenOrGetWebBrowserApp.c)
 */

__int64 __fastcall SHOpenOrGetWebBrowserAppForItem(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  int WebBrowserApp; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  WebBrowserApp = SHGetIDListFromObject(a2, &ppidl);
  if ( WebBrowserApp >= 0 )
  {
    WebBrowserApp = SHOpenOrGetWebBrowserApp(1u, (const struct _ITEMIDLIST_RELATIVE *)ppidl, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)WebBrowserApp;
}
