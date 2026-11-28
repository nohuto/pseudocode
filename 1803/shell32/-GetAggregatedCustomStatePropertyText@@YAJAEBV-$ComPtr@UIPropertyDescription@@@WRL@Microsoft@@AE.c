/*
 * XREFs of ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x1801D0E5C
 * Callers:
 *     _lambda_535503b5bc73de9696fce89c9a91ea4d_::operator() @ 0x1801D0B6C (_lambda_535503b5bc73de9696fce89c9a91ea4d_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009706C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_447058ed62d317d07acf417cfde115c2___ @ 0x1801D0744 (IterateOverStorageProviderCustomStatesPropDesc__lambda_447058ed62d317d07acf417cfde115c2___.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801D12B0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     LoadMUILibraryW @ 0x180485920 (LoadMUILibraryW.c)
 */

__int64 __fastcall GetAggregatedCustomStatePropertyText(__int64 *a1, __int64 a2, void **a3)
{
  int v6; // eax
  DWORD v7; // edx
  const WCHAR *v8; // rcx
  LANGID v9; // r8
  unsigned int LastError; // edi
  HINSTANCE MUILibraryW; // rbx
  const char *v12; // r9
  __int64 v13; // rdi
  int v14; // eax
  int v15; // eax
  int *v16; // rdx
  int *v18; // [rsp+30h] [rbp-39h] BYREF
  WCHAR *v19; // [rsp+38h] [rbp-31h]
  __int64 v20; // [rsp+40h] [rbp-29h]
  __int64 v21; // [rsp+48h] [rbp-21h] BYREF
  __int64 v22; // [rsp+50h] [rbp-19h]
  __int64 v23; // [rsp+58h] [rbp-11h]
  int v24[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v25; // [rsp+68h] [rbp-1h]
  __int64 v26; // [rsp+70h] [rbp+7h]
  WCHAR Buffer[12]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    a3,
    0LL);
  LoadStringW(g_hinst, 0x1076u, Buffer, 10);
  v18 = v24;
  *(_QWORD *)v24 = 0LL;
  v19 = Buffer;
  v25 = 0LL;
  v26 = 0LL;
  v6 = IterateOverStorageProviderCustomStatesPropDesc__lambda_447058ed62d317d07acf417cfde115c2_(a2, (__int64)&v18);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_16;
  }
  if ( !*(_QWORD *)v24 )
    goto LABEL_15;
  MUILibraryW = LoadMUILibraryW(v8, v7, v9);
  if ( !MUILibraryW )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x13F,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
                  v12);
    goto LABEL_11;
  }
  v13 = *a1;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v21);
  LastError = v14;
  if ( v14 >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
            &v18,
            MUILibraryW,
            122LL,
            v21,
            *(_QWORD *)v24);
    LastError = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
        (const char *)(unsigned int)v15);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      goto LABEL_10;
    }
    v16 = v18;
    v18 = 0LL;
    v20 = 0LL;
    v19 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      a3,
      v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    FreeLibrary(MUILibraryW);
LABEL_15:
    LastError = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x142,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
    (const char *)(unsigned int)v14);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
LABEL_11:
  if ( MUILibraryW )
    FreeLibrary(MUILibraryW);
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  return LastError;
}
