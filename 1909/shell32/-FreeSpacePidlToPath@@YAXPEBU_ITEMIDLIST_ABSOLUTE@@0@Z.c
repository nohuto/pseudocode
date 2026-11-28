/*
 * XREFs of ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180256B04
 * Callers:
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     SHGetPathFromIDListAlloc @ 0x18009DC60 (SHGetPathFromIDListAlloc.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall FreeSpacePidlToPath(const struct _ITEMIDLIST_ABSOLUTE *a1, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  void *v4; // rbx
  LPCVOID dwItem1; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF

  dwItem1 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&dwItem1,
    0LL);
  if ( (int)SHGetPathFromIDListAlloc(a1, (LPWSTR *)&dwItem1, 0) >= 0 )
  {
    v4 = 0LL;
    v6 = 0LL;
    if ( a2 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v6,
        0LL);
      SHGetPathFromIDListAlloc(a2, (LPWSTR *)&v6, 0);
      v4 = v6;
    }
    SHChangeNotify(0x40000, 5u, dwItem1, v4);
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( dwItem1 )
    CoTaskMemFree((LPVOID)dwItem1);
}
