/*
 * XREFs of ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x180244388
 * Callers:
 *     _lambda_ee10f618506158d1ef1f773abad71672_::operator() @ 0x180243FA0 (_lambda_ee10f618506158d1ef1f773abad71672_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504___ @ 0x180243ADC (IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504___.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180244878 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     FreeMUILibrary @ 0x180524F5C (FreeMUILibrary.c)
 *     LoadMUILibraryW @ 0x180525048 (LoadMUILibraryW.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GetAggregatedCustomStatePropertyText(__int64 *a1, __int64 a2, void **a3)
{
  int v6; // eax
  unsigned int LastError; // edi
  HINSTANCE MUILibraryW; // rbx
  const char *v9; // r9
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  int v12; // eax
  int v13; // eax
  void *v14; // rdx
  void *v16; // [rsp+30h] [rbp-49h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h]
  __int64 v18; // [rsp+40h] [rbp-39h]
  __int64 v19; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+50h] [rbp-29h]
  __int64 v21; // [rsp+58h] [rbp-21h]
  int v22[2]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v23; // [rsp+68h] [rbp-11h]
  __int64 v24; // [rsp+70h] [rbp-9h]
  _QWORD v25[2]; // [rsp+78h] [rbp-1h] BYREF
  WCHAR Buffer[12]; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    a3,
    0LL);
  LoadStringW(g_hinst, 0x1076u, Buffer, 10);
  *(_QWORD *)v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25[0] = v22;
  v25[1] = Buffer;
  v6 = IterateOverStorageProviderCustomStatesPropDesc__lambda_bd20bf12d59ff1fc6b4da2930e86b504_(a2, (__int64)v25);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x152,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_15;
  }
  if ( !*(_QWORD *)v22 )
    goto LABEL_14;
  MUILibraryW = LoadMUILibraryW(L"propsys.dll", 8u, 0);
  v25[0] = MUILibraryW;
  if ( !MUILibraryW )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x158,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
                  v9);
    goto LABEL_11;
  }
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v10 = *a1;
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v12 = v11(v10, &v19);
  LastError = v12;
  if ( v12 >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
            &v16,
            MUILibraryW,
            122LL,
            v19,
            *(_QWORD *)v22);
    LastError = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        (const char *)(unsigned int)v13);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      goto LABEL_10;
    }
    v14 = v16;
    v16 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a3,
      v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    FreeMUILibrary(MUILibraryW);
LABEL_14:
    LastError = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15B,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    (const char *)(unsigned int)v12);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
LABEL_11:
  if ( MUILibraryW )
    FreeMUILibrary(MUILibraryW);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  return LastError;
}
