/*
 * XREFs of ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E5080
 * Callers:
 *     ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1800E5240 (-GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1800AD59C (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E2494 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E3C9C (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     SHCleanupUrlForDisplay @ 0x1800E51C0 (SHCleanupUrlForDisplay.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellUrl::_GenerateUrl(LPWSTR *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v4; // ebx
  const char *v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  void *v9; // rcx
  LPCWSTR psz; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  psz = 0LL;
  if ( (unsigned int)CShellUrl::_IsFilePidl((CShellUrl *)this, a2) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&psz,
      0LL);
    v4 = DisplayNameOfAsString(0LL, a2, 0x8000u, (unsigned __int16 **)&psz);
    if ( v4 < 0 )
      goto LABEL_13;
    if ( !StrCmpNW(psz, L"::{", 3) )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&psz,
        0LL);
      v4 = DisplayNameOfAsString(0LL, a2, 0, (unsigned __int16 **)&psz);
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&psz,
      0LL);
    v4 = DisplayNameOfAsString(0LL, a2, 0xC000u, (unsigned __int16 **)&psz);
    if ( v4 < 0 )
      goto LABEL_13;
    v6 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( psz[v7] );
    if ( (unsigned __int64)(v7 + 1) > 0x824 )
    {
      do
        ++v6;
      while ( psz[v6] );
      v8 = v6 + 1;
    }
    else
    {
      v8 = 2084LL;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (char *)psz,
      v8,
      v5);
    v9 = pv;
    if ( pv )
    {
      SHCleanupUrlForDisplay(pv, (unsigned int)v8);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
        (void **)&psz,
        &pv);
      v9 = pv;
    }
    else
    {
      v4 = -2147024882;
    }
    if ( v9 )
      CoTaskMemFree(v9);
  }
  if ( v4 >= 0 )
    g_pfn_Str_SetPtrW(this + 2, psz);
LABEL_13:
  if ( !this[2] )
    v4 = -2147024882;
  if ( v4 < 0 )
    g_pfn_Str_SetPtrW(this + 2, 0LL);
  if ( psz )
    CoTaskMemFree((LPVOID)psz);
  return (unsigned int)v4;
}
