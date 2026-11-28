/*
 * XREFs of ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800FFCB4
 * Callers:
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x18005BB14 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18005BBB8 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x18009DDBC (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800B0168 (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800FFDE4 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     PathResolve @ 0x1800FFFF0 (PathResolve.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 */

__int64 __fastcall CShellExecute::QualifyFileIfNeeded(__int64 a1)
{
  unsigned int v2; // edi
  const WCHAR *v4; // rbp
  const WCHAR *v5; // rcx
  UINT v6; // r15d
  __int64 v7; // r8
  const char *v8; // r9
  const WCHAR *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  DWORD pcchOut; // [rsp+20h] [rbp-12A8h] BYREF
  __int128 v13; // [rsp+28h] [rbp-12A0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-1288h] BYREF
  WCHAR pszOut[2088]; // [rsp+250h] [rbp-1078h] BYREF

  v2 = 0;
  if ( !(unsigned int)CShellExecute::TryRemapFileToRegisteredProgram((CShellExecute *)a1) )
  {
    v4 = &pszStart;
    v5 = &pszStart;
    v6 = 19;
    if ( *(_QWORD *)(a1 + 240) )
      v5 = *(const WCHAR **)(a1 + 240);
    v13 = 0LL;
    if ( (unsigned int)PathIsAbsolute(v5) )
    {
      v6 = 23;
      if ( *(_QWORD *)(a1 + 240) )
        v4 = *(const WCHAR **)(a1 + 240);
      *(_QWORD *)&v13 = v4;
    }
    if ( (int)StringCchCopyW((char *)pszPath, 260LL, *(char **)(a1 + 248)) >= 0 )
    {
      if ( PathResolve(pszPath, (PZPCWSTR)((unsigned __int64)&v13 & -(__int64)((_QWORD)v13 != 0LL)), v6) )
      {
        if ( (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                    (void **)(a1 + 248),
                    (char *)pszPath,
                    v7,
                    v8) < 0 )
          return v2;
      }
      else
      {
        v9 = *(const WCHAR **)(a1 + 248);
        pcchOut = 2084;
        if ( UrlApplySchemeW(v9, pszOut, &pcchOut, 2u) )
        {
          *(_DWORD *)(a1 + 168) = 2;
          *(_DWORD *)(a1 + 208) = 1;
          return v2;
        }
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
          (void **)(a1 + 248),
          (char *)pszOut,
          v10,
          v11);
        *(_DWORD *)(a1 + 196) = 1;
        *(_DWORD *)(a1 + 192) = 1;
      }
    }
  }
  return (unsigned int)CShellExecute::ParseOrValidateTargetIdList(a1, 1u);
}
