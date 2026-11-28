/*
 * XREFs of SHOpenOrGetWebBrowserAppForItem @ 0x18022D7C4
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804F1AD0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     SHOpenOrGetWebBrowserApp @ 0x18022D570 (SHOpenOrGetWebBrowserApp.c)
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
