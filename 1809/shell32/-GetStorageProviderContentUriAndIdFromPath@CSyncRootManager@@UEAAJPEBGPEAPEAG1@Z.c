/*
 * XREFs of ?GetStorageProviderContentUriAndIdFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAG1@Z @ 0x18007E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18007E1AC (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18007FA58 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIStorageProviderGetContentInfoForPathResult@Provider@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIStorageProviderGetContentInfoForPathResult@Provider@Storage@1@@Z @ 0x1803D62F8 (--$ActivateInstance@UIStorageProviderGetContentInfoForPathResult@Provider@Storage@Windows@@@Foun.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderContentUriAndIdFromPath(
        CSyncRootManager *this,
        unsigned __int16 *a2,
        LPVOID *a3,
        LPVOID *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int HandlerFromPathHelper; // eax
  __int64 v12; // rcx
  __int64 v14; // rbx
  int ContentInfoForPath; // eax
  __int64 v16; // rdx
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // r9
  int v28; // eax
  const WCHAR *v29; // rax
  __int64 v30; // rdx
  int v31; // eax
  HSTRING v32; // rcx
  int v33; // [rsp+20h] [rbp-49h]
  __int64 v34; // [rsp+20h] [rbp-49h]
  int v35; // [rsp+20h] [rbp-49h]
  LPVOID v36; // [rsp+30h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-31h] BYREF
  __int64 v38; // [rsp+50h] [rbp-19h]
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  HSTRING string; // [rsp+60h] [rbp-9h] BYREF
  __int64 v41; // [rsp+68h] [rbp-1h] BYREF
  HSTRING v42; // [rsp+70h] [rbp+7h] BYREF
  int v43[2]; // [rsp+78h] [rbp+Fh] BYREF
  int v44; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = a2;
  *a3 = 0LL;
  *a4 = 0LL;
  v8 = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 32));
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34B,
      (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v8,
      v33);
    return v9;
  }
  v10 = *((_QWORD *)this + 4);
  *(_QWORD *)v43 = 0LL;
  HandlerFromPathHelper = CSyncRootManagerCache::GetHandlerFromPathHelper(
                            v10,
                            5LL,
                            a2,
                            &GUID_b29806d1_8be0_4962_8bb6_0d4c2e14d47a);
  v9 = HandlerFromPathHelper;
  if ( HandlerFromPathHelper < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34D,
      (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)HandlerFromPathHelper,
      (int)v43);
    goto LABEL_4;
  }
  v41 = 0LL;
  v38 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Storage.Provider.StorageProviderGetContentInfoForPathResult",
    0x44u,
    0x43u);
  v14 = v38;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  ContentInfoForPath = Windows::Foundation::ActivateInstance<Windows::Storage::Provider::IStorageProviderGetContentInfoForPathResult>(
                         v14,
                         &v41);
  v9 = ContentInfoForPath;
  if ( ContentInfoForPath >= 0 )
  {
    v17 = *(_QWORD *)v43;
    v18 = v41;
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &pv);
    ContentInfoForPath = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v17 + 56LL))(
                           v17,
                           *(_QWORD *)(v19 + 24),
                           v18);
    v9 = ContentInfoForPath;
    if ( ContentInfoForPath < 0 )
    {
      v16 = 848LL;
      goto LABEL_14;
    }
    ContentInfoForPath = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 48LL))(v41, &v44);
    v9 = ContentInfoForPath;
    if ( ContentInfoForPath < 0 )
    {
      v16 = 850LL;
      goto LABEL_14;
    }
    if ( !v44 )
    {
      v20 = v41;
      v42 = 0LL;
      string = 0LL;
      WindowsDeleteString(0LL);
      v42 = 0LL;
      v21 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 64LL))(v20, &v42);
      v9 = v21;
      if ( v21 < 0 )
      {
        v22 = 855LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v21,
          (int)v43);
LABEL_32:
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v42);
        goto LABEL_35;
      }
      v23 = v41;
      WindowsDeleteString(string);
      string = 0LL;
      v21 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 80LL))(v23, &string);
      v9 = v21;
      if ( v21 < 0 )
      {
        v22 = 856LL;
        goto LABEL_20;
      }
      v36 = 0LL;
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v36,
        0LL);
      StringRawBuffer = WindowsGetStringRawBuffer(v42, 0LL);
      v26 = -1LL;
      v27 = -1LL;
      do
        ++v27;
      while ( StringRawBuffer[v27] );
      v28 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v36, v25, StringRawBuffer, v27, (__int64)v43, (char **)&v36);
      v9 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35B,
          (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v28,
          v34);
LABEL_30:
        if ( v36 )
          CoTaskMemFree(v36);
        goto LABEL_32;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v29 = WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v26;
      while ( v29[v26] );
      v31 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&pv, v30, v29, v26, v34, (char **)&pv);
      v9 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35C,
          (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v31,
          v35);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_30;
      }
      v32 = string;
      *a3 = v36;
      *a4 = pv;
      WindowsDeleteString(v32);
      string = 0LL;
      WindowsDeleteString(v42);
    }
    v9 = 0;
    goto LABEL_35;
  }
  v16 = 847LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)ContentInfoForPath,
    (int)v43);
LABEL_35:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
LABEL_4:
  v12 = *(_QWORD *)v43;
  if ( *(_QWORD *)v43 )
  {
    *(_QWORD *)v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v9;
}
