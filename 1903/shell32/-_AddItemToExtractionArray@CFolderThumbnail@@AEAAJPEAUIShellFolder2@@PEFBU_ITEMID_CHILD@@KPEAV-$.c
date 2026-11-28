/*
 * XREFs of ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18045EDC0
 * Callers:
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18045F1C4 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 *     ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PEAUIItemStore@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x18045F3E4 (-_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PE.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18004D09C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800DD0B0 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x18045EC18 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z @ 0x18045F6E0 (-_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804600F4 (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     GetFileTimeProperty @ 0x1804604A0 (GetFileTimeProperty.c)
 */

__int64 __fastcall CFolderThumbnail::_AddItemToExtractionArray(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        struct _ITEMID_CHILD *a3,
        unsigned int a4,
        HDPA *a5)
{
  struct IBindCtx *v9; // r8
  unsigned int v10; // edi
  int ThumbnailPathFromFolderJPG; // eax
  __int64 v12; // rcx
  void *v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int16 *v17; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  FILETIME v19; // [rsp+50h] [rbp-10h] BYREF

  v19 = 0LL;
  if ( (unsigned int)SHGetAttributesWithBindCtx(a2, (const ITEMIDLIST *)a3, (struct IBindCtx *)a3, 805306368) )
  {
    v10 = 1;
    if ( !(unsigned int)SHGetAttributesWithBindCtx(a2, (const ITEMIDLIST *)a3, v9, 0x10000) )
    {
      v17 = 0LL;
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v17,
        0LL);
      if ( (int)DisplayNameOfAsString(a2, a3, 0x8000u, &v17) >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &pv,
          0LL);
        ThumbnailPathFromFolderJPG = CFolderThumbnail::_GetThumbnailPathFromFolderJPG(
                                       this,
                                       v17,
                                       (unsigned __int16 **)&pv);
        v13 = pv;
        if ( ThumbnailPathFromFolderJPG >= 0 )
        {
          CFolderThumbnail::_AddExtractToDSA(v12, a5, 0LL, 0LL, (const WCHAR *)pv, a4, v19);
          v10 = 0;
        }
        if ( v13 )
          CoTaskMemFree(v13);
      }
      if ( v17 )
        CoTaskMemFree(v17);
    }
  }
  else if ( CFolderThumbnail::_UseItem(this, a2, a3) )
  {
    GetFileTimeProperty(a2, a3, v14, &v19);
    CFolderThumbnail::_AddExtractToDSA(v15, a5, a2, (const ITEMIDLIST *)a3, 0LL, a4, v19);
    return 0;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v10;
}
