/*
 * XREFs of ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18045D834
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18045BE60 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18011DE6C (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18045D488 (-_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyU.c)
 *     ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z @ 0x18045D51C (-_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z @ 0x18045D664 (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_GetThumbnailPathFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEBGPEAPEAG@Z @ 0x18045D7AC (-_GetThumbnailPathFromPropertyBag@CFolderThumbnail@@AEAAJPEAUIPropertyBag@@PEBGPEAPEAG@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18045D9E0 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 */

__int64 __fastcall CFolderThumbnail::_GetThumbnails(const unsigned __int16 **this, char a2, HDPA *a3)
{
  char v3; // r14
  signed int ThumbnailPathFromPropertyBag; // esi
  struct IPropertyBag *v7; // rdx
  const unsigned __int16 *v8; // r8
  __int64 v9; // rcx
  CFolderThumbnail *v10; // rcx
  struct IUnknown *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int16 *v18; // [rsp+30h] [rbp-10h] BYREF

  v3 = 1;
  ThumbnailPathFromPropertyBag = a2 == 0 ? 0x8000FFFF : 0;
  if ( a2 )
  {
    v18 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v18,
      0LL);
    ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailPathFromPropertyBag(
                                     (CFolderThumbnail *)this,
                                     v7,
                                     v8,
                                     (char **)&v18);
    if ( ThumbnailPathFromPropertyBag >= 0 )
    {
      ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailFromPath(v9, v18, a3);
      v3 = 0;
    }
    if ( !*((_BYTE *)this + 140) && ThumbnailPathFromPropertyBag < 0 )
    {
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailPathFromDesktopINI(v10, this[19], (char **)&pv);
      if ( ThumbnailPathFromPropertyBag >= 0 )
      {
        v17 = -1;
        SHMapUrlToZoneEx((WCHAR *)pv, v11, v12, &v17);
        if ( v17 > 2 )
          ThumbnailPathFromPropertyBag = -2147024891;
        if ( ThumbnailPathFromPropertyBag >= 0 )
        {
          ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailFromPath(v13, (const WCHAR *)pv, a3);
          v3 = 0;
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( ThumbnailPathFromPropertyBag < 0 )
      {
        pv = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailPathFromFolderJPG(
                                         (CFolderThumbnail *)this,
                                         this[19],
                                         &pv);
        if ( ThumbnailPathFromPropertyBag >= 0 )
        {
          ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailFromPath(v14, (const WCHAR *)pv, a3);
          v3 = 0;
        }
        if ( pv )
          CoTaskMemFree(pv);
        if ( ThumbnailPathFromPropertyBag < 0 && v3 )
          ThumbnailPathFromPropertyBag = CFolderThumbnail::_GetThumbnailsFromEnumeration((CFolderThumbnail *)this);
      }
    }
    if ( v18 )
      CoTaskMemFree(v18);
  }
  return (unsigned int)ThumbnailPathFromPropertyBag;
}
