/*
 * XREFs of ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z @ 0x1804860E0
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18048643C (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007BB98 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SHGetPrivateProfileStringAlloc@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PEAPEAG@Z @ 0x180485248 (-SHGetPrivateProfileStringAlloc@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFolderThumbnail::_GetThumbnailPathFromDesktopINI(
        CFolderThumbnail *this,
        const unsigned __int16 *a2,
        char **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v14; // [rsp+20h] [rbp-30h]
  PWSTR v15; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR pszMore; // [rsp+38h] [rbp-18h] BYREF
  PWSTR ppszPathOut; // [rsp+40h] [rbp-10h] BYREF

  v5 = -2147467259;
  *a3 = 0LL;
  ppszPathOut = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszPathOut,
    0LL);
  if ( PathAllocCombine(a2, L"desktop.ini", 1u, &ppszPathOut) >= 0 )
  {
    pszMore = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszMore,
      0LL);
    if ( (int)SHGetPrivateProfileStringAlloc(v7, v6, v8, v9, (__int64)ppszPathOut, &pszMore) >= 0 )
    {
      v15 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v15,
        0LL);
      if ( PathAllocCombine(a2, pszMore, 1u, &v15) >= 0 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v15[v12] );
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v15, v12, v14, a3);
      }
      if ( v15 )
        LocalFree(v15);
    }
    if ( pszMore )
      CoTaskMemFree((LPVOID)pszMore);
  }
  if ( ppszPathOut )
    LocalFree(ppszPathOut);
  return v5;
}
