/*
 * XREFs of ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D7148
 * Callers:
 *     ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1800D70E0 (-GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1800D7288 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     SHCleanupUrlForDisplay @ 0x1800D72E0 (SHCleanupUrlForDisplay.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D735C (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E4E40 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CShellUrl::_GenerateUrl(LPWSTR *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int IsFilePidl; // ebx
  int v5; // ebx
  const char *v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // rdi
  void *v10; // rcx
  LPCWSTR psz; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  psz = 0LL;
  IsFilePidl = CShellUrl::_IsFilePidl((CShellUrl *)this, a2);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&psz,
    0LL);
  if ( IsFilePidl )
  {
    v5 = DisplayNameOfAsString(0LL, a2, 0x8000u, (unsigned __int16 **)&psz);
    if ( v5 < 0 )
      goto LABEL_13;
    if ( !StrCmpNW(psz, L"::{", 3) )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&psz,
        0LL);
      v5 = DisplayNameOfAsString(0LL, a2, 0, (unsigned __int16 **)&psz);
    }
  }
  else
  {
    v5 = DisplayNameOfAsString(0LL, a2, 0xC000u, (unsigned __int16 **)&psz);
    if ( v5 < 0 )
      goto LABEL_13;
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( psz[v8] );
    if ( (unsigned __int64)(v8 + 1) > 0x824 )
    {
      do
        ++v7;
      while ( psz[v7] );
      v9 = v7 + 1;
    }
    else
    {
      v9 = 2084LL;
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (char *)psz,
      v9,
      v6);
    v10 = pv;
    if ( pv )
    {
      SHCleanupUrlForDisplay(pv, (unsigned int)v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(
        &psz,
        &pv);
      v10 = pv;
    }
    else
    {
      v5 = -2147024882;
    }
    if ( v10 )
      CoTaskMemFree(v10);
  }
  if ( v5 >= 0 )
    g_pfn_Str_SetPtrW(this + 2, psz);
LABEL_13:
  if ( !this[2] )
    v5 = -2147024882;
  if ( v5 < 0 )
    g_pfn_Str_SetPtrW(this + 2, 0LL);
  if ( psz )
    CoTaskMemFree((LPVOID)psz);
  return (unsigned int)v5;
}
