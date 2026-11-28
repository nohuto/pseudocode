/*
 * XREFs of ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18048643C
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1804848F0 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18048604C (-_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyU.c)
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z @ 0x1804860E0 (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z @ 0x180486250 (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetThumbnailPathFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEBGPEAPEAG@Z @ 0x1804863B4 (-_GetThumbnailPathFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEBGPEAPEAG@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1804865E8 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFolderThumbnail::_GetThumbnails(const unsigned __int16 **this, char a2, HDPA *a3)
{
  char v5; // r14
  int ThumbnailPathFromPropertyBag; // esi
  struct IPropertyBag *v7; // rdx
  const unsigned __int16 *v8; // r8
  __int64 v9; // rcx
  CFolderThumbnail *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v15; // [rsp+28h] [rbp-18h] BYREF

  v5 = 1;
  if ( a2 )
  {
    v15 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v15,
      0LL);
    ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailPathFromPropertyBag(
                                     (CFolderThumbnail *)this,
                                     v7,
                                     v8,
                                     (char **)&v15);
    if ( ThumbnailPathFromPropertyBag >= 0 )
    {
      ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailFromPath(v9, v15, a3);
      v5 = 0;
    }
    if ( !*((_BYTE *)this + 140) && ThumbnailPathFromPropertyBag < 0 )
    {
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailPathFromDesktopINI(v10, this[19], (char **)&pv);
      if ( ThumbnailPathFromPropertyBag >= 0 )
      {
        ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailFromPath(v11, (const WCHAR *)pv, a3);
        v5 = 0;
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( ThumbnailPathFromPropertyBag < 0 )
      {
        pv = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailPathFromFolderJPG(
                                         (CFolderThumbnail *)this,
                                         this[19],
                                         &pv);
        if ( ThumbnailPathFromPropertyBag >= 0 )
        {
          ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailFromPath(v12, (const WCHAR *)pv, a3);
          v5 = 0;
        }
        if ( pv )
          CoTaskMemFree(pv);
        if ( ThumbnailPathFromPropertyBag < 0 && v5 )
          ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailsFromEnumeration((CFolderThumbnail *)this);
      }
    }
    if ( v15 )
      CoTaskMemFree(v15);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)ThumbnailPathFromPropertyBag;
}
