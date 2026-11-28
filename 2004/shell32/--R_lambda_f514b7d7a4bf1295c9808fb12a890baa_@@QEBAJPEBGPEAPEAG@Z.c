/*
 * XREFs of ??R_lambda_f514b7d7a4bf1295c9808fb12a890baa_@@QEBAJPEBGPEAPEAG@Z @ 0x1804C22F0
 * Callers:
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1804C6BF8 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007BB98 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1804C704C (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA-AV-$unique_any_t@V-$unique_sto.c)
 */

__int64 __fastcall _lambda_f514b7d7a4bf1295c9808fb12a890baa_::operator()(HSTRING *a1, const WCHAR *a2, PWSTR *a3)
{
  HSTRING v6; // rcx
  const WCHAR *v7; // rax
  HRESULT v8; // eax
  HRESULT v9; // ebx
  HSTRING v11; // rcx
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  PWSTR ppszPathOut; // [rsp+28h] [rbp-18h] BYREF
  int v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a3 = 0LL;
  v6 = *a1;
  if ( !v6 )
  {
    v11 = a1[1];
    if ( !v11 )
      return 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v11, 0LL);
    ShellMRTHelper::Common::TryGetStagedPackagePathByFullNameAlloc(&pv, StringRawBuffer);
    if ( !pv )
      return 0LL;
    v19 = 0;
    v13 = WindowsGetStringRawBuffer(a1[1], 0LL);
    v9 = IsMrtResourceRedirectionEnabled(v13, &v19);
    if ( v9 < 0 )
    {
      v14 = 275LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
        (const char *)(unsigned int)v9);
LABEL_10:
      if ( pv )
        CoTaskMemFree(pv);
      return (unsigned int)v9;
    }
    if ( v19 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)pv + v15) );
      v9 = PathCchRemoveFileSpec((PWSTR)pv, v15 + 1);
      if ( v9 < 0 )
      {
        v14 = 281LL;
        goto LABEL_9;
      }
      ppszPathOut = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&ppszPathOut,
        0LL);
      v9 = PathAllocCombine((PCWSTR)pv, L"Resources", 1u, &ppszPathOut);
      if ( v9 < 0 )
      {
        v16 = 283LL;
        goto LABEL_19;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v9 = PathAllocCombine(ppszPathOut, v13, 1u, (PWSTR *)&pv);
      if ( v9 < 0 )
      {
        v16 = 284LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          (const char *)(unsigned int)v9);
        if ( ppszPathOut )
          LocalFree(ppszPathOut);
        goto LABEL_10;
      }
      if ( ppszPathOut )
        LocalFree(ppszPathOut);
    }
    v9 = PathAllocCombine((PCWSTR)pv, a2, 1u, a3);
    if ( v9 >= 0 )
    {
      if ( pv )
        CoTaskMemFree(pv);
      return 0LL;
    }
    v14 = 287LL;
    goto LABEL_9;
  }
  v7 = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = PathAllocCombine(v7, a2, 1u, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
      (const char *)(unsigned int)v8);
    return (unsigned int)v9;
  }
  return 0LL;
}
