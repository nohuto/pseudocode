/*
 * XREFs of ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1803D6838
 * Callers:
 *     _lambda_245b8650a7c9e62e44fb3c6176775859_::operator() @ 0x1803D5D74 (_lambda_245b8650a7c9e62e44fb3c6176775859_--operator().c)
 *     ?GetProviderIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1803D86A0 (-GetProviderIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1803DA02C (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x1803DE48C (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A2620 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
        Windows::Internal::SyncRootHelpers *this,
        char **a2,
        unsigned __int16 **a3,
        const char *a4)
{
  unsigned __int64 v5; // rdi
  WCHAR *v6; // rbx
  unsigned int v7; // edi
  PWSTR v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-38h]
  PCWSTR pszStart; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  if ( this )
  {
    v5 = -1LL;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pszStart,
      (char *)this,
      0xFFFFFFFFFFFFFFFFuLL,
      a4);
    v6 = (WCHAR *)pszStart;
    if ( !pszStart )
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
        (const char *)0x8007000ELL);
      return v7;
    }
    v8 = StrChrW(pszStart, 0x21u);
    if ( v8 )
      *v8 = 0;
    do
      ++v5;
    while ( v6[v5] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, v6, v5, v13, a2);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\syncrootcommon.h",
        (const char *)(unsigned int)v11);
      CoTaskMemFree(v6);
      return v7;
    }
    CoTaskMemFree(v6);
  }
  return 0LL;
}
