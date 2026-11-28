/*
 * XREFs of ?GetStorageProviderContentUriAndIdFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAG1@Z @ 0x180370850
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18004BE00 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIStorageProviderGetContentInfoForPathResult@Provider@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIStorageProviderGetContentInfoForPathResult@Provider@Storage@1@@Z @ 0x18036D604 (--$ActivateInstance@UIStorageProviderGetContentInfoForPathResult@Provider@Storage@Windows@@@Foun.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036FA50 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderContentUriAndIdFromPath(
        CSyncRootManager *this,
        unsigned __int16 *a2,
        LPVOID *a3,
        LPVOID *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  RTL_SRWLOCK *v10; // rcx
  int HandlerFromPathHelper; // eax
  __int64 v12; // rbx
  int ContentInfoForPath; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rbx
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // r9
  int v26; // eax
  const WCHAR *v27; // rax
  __int64 v28; // rdx
  int v29; // eax
  HSTRING v30; // rcx
  __int64 v32; // [rsp+20h] [rbp-49h]
  __int64 v33; // [rsp+20h] [rbp-49h]
  LPVOID v34; // [rsp+30h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-31h] BYREF
  __int64 v36; // [rsp+50h] [rbp-19h]
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  HSTRING string; // [rsp+60h] [rbp-9h] BYREF
  __int64 v39; // [rsp+68h] [rbp-1h] BYREF
  HSTRING v40; // [rsp+70h] [rbp+7h] BYREF
  int v41[2]; // [rsp+78h] [rbp+Fh] BYREF
  int v42; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = a2;
  *a3 = 0LL;
  *a4 = 0LL;
  v8 = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 32));
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_QWORD *)v41 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v41);
    v10 = (RTL_SRWLOCK *)*((_QWORD *)this + 4);
    *(_QWORD *)v41 = 0LL;
    HandlerFromPathHelper = CSyncRootManagerCache::GetHandlerFromPathHelper(
                              v10,
                              5,
                              a2,
                              (__int64)&GUID_b29806d1_8be0_4962_8bb6_0d4c2e14d47a,
                              v41);
    v9 = HandlerFromPathHelper;
    if ( HandlerFromPathHelper < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34D,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)HandlerFromPathHelper);
LABEL_33:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v41);
      return v9;
    }
    v39 = 0LL;
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.Provider.StorageProviderGetContentInfoForPathResult",
      0x44u,
      0x43u);
    v12 = v36;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
    ContentInfoForPath = Windows::Foundation::ActivateInstance<Windows::Storage::Provider::IStorageProviderGetContentInfoForPathResult>(
                           v12,
                           &v39);
    v9 = ContentInfoForPath;
    if ( ContentInfoForPath < 0 )
    {
      v14 = 847LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)ContentInfoForPath);
LABEL_32:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
      goto LABEL_33;
    }
    v15 = *(_QWORD *)v41;
    v16 = v39;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&pv);
    ContentInfoForPath = (*(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)v15 + 56LL))(
                           v15,
                           v17[1].Reserved.Reserved1,
                           v16);
    v9 = ContentInfoForPath;
    if ( ContentInfoForPath < 0 )
    {
      v14 = 848LL;
      goto LABEL_11;
    }
    ContentInfoForPath = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 48LL))(v39, &v42);
    v9 = ContentInfoForPath;
    if ( ContentInfoForPath < 0 )
    {
      v14 = 850LL;
      goto LABEL_11;
    }
    if ( !v42 )
    {
      v18 = v39;
      v40 = 0LL;
      string = 0LL;
      WindowsDeleteString(0LL);
      v40 = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 64LL))(v18, &v40);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 855LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v19);
LABEL_29:
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v40);
        goto LABEL_32;
      }
      v21 = v39;
      WindowsDeleteString(string);
      string = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 80LL))(v21, &string);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 856LL;
        goto LABEL_17;
      }
      v34 = 0LL;
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v34,
        0LL);
      StringRawBuffer = WindowsGetStringRawBuffer(v40, 0LL);
      v24 = -1LL;
      v25 = -1LL;
      do
        ++v25;
      while ( StringRawBuffer[v25] );
      v26 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v34, v23, StringRawBuffer, v25, v32, (char **)&v34);
      v9 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35B,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v26);
LABEL_27:
        if ( v34 )
          CoTaskMemFree(v34);
        goto LABEL_29;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v27 = WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v24;
      while ( v27[v24] );
      v29 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&pv, v28, v27, v24, v33, (char **)&pv);
      v9 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35C,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v29);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_27;
      }
      v30 = string;
      *a3 = v34;
      *a4 = pv;
      WindowsDeleteString(v30);
      string = 0LL;
      WindowsDeleteString(v40);
    }
    v9 = 0;
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x34B,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
