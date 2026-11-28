/*
 * XREFs of ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1803D7D18
 * Callers:
 *     _lambda_b766804ab99aafd749acec40f5f57996_::operator() @ 0x1803D7464 (_lambda_b766804ab99aafd749acec40f5f57996_--operator().c)
 *     ?GetProviderIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1803D9BB0 (-GetProviderIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803DB69C (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x1803DFA74 (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180049194 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
        Windows::Internal::SyncRootHelpers *this,
        char **a2,
        unsigned __int16 **a3)
{
  unsigned __int64 v4; // rdi
  WCHAR *v5; // rbx
  unsigned int v6; // edi
  PWSTR v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-38h]
  PCWSTR pszStart; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  if ( this )
  {
    v4 = -1LL;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pszStart,
      (char *)this,
      0xFFFFFFFFFFFFFFFFuLL);
    v5 = (WCHAR *)pszStart;
    if ( !pszStart )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        48LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
        (const char *)0x8007000ELL);
      return v6;
    }
    v7 = StrChrW(pszStart, 0x21u);
    if ( v7 )
      *v7 = 0;
    do
      ++v4;
    while ( v5[v4] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v5, v4, v12, a2);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        55LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
        (const char *)(unsigned int)v10);
      CoTaskMemFree(v5);
      return v6;
    }
    CoTaskMemFree(v5);
  }
  return 0LL;
}
