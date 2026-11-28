/*
 * XREFs of ?GetStorageProviderContentUriAndIdFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAG1@Z @ 0x18009B050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009B104 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18009B240 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F7DEC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A1B8C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIStorageProviderGetContentInfoForPathResult@Provider@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIStorageProviderGetContentInfoForPathResult@Provider@Storage@1@@Z @ 0x1803D54C8 (--$ActivateInstance@UIStorageProviderGetContentInfoForPathResult@Provider@Storage@Windows@@@Foun.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderContentUriAndIdFromPath(
        CSyncRootManager *this,
        unsigned __int16 *a2,
        LPVOID *a3,
        LPVOID *a4)
{
  int v8; // eax
  int HandlerFromPathHelper; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // rbx
  int ContentInfoForPath; // eax
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // r9
  int v27; // eax
  const WCHAR *v28; // rax
  __int64 v29; // rdx
  int v30; // eax
  HSTRING v31; // rcx
  __int64 v32; // [rsp+20h] [rbp-49h]
  LPVOID v33; // [rsp+30h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-31h] BYREF
  __int64 v35; // [rsp+50h] [rbp-19h]
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  HSTRING string; // [rsp+60h] [rbp-9h] BYREF
  __int64 v38; // [rsp+68h] [rbp-1h] BYREF
  HSTRING v39; // [rsp+70h] [rbp+7h] BYREF
  int v40[2]; // [rsp+78h] [rbp+Fh] BYREF
  int v41; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = a2;
  *a3 = 0LL;
  *a4 = 0LL;
  v8 = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)((char *)this - 32));
  HandlerFromPathHelper = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34B,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)HandlerFromPathHelper;
  }
  v10 = *((_QWORD *)this + 4);
  *(_QWORD *)v40 = 0LL;
  HandlerFromPathHelper = CSyncRootManagerCache::GetHandlerFromPathHelper(
                            v10,
                            5LL,
                            a2,
                            &GUID_b29806d1_8be0_4962_8bb6_0d4c2e14d47a);
  if ( HandlerFromPathHelper >= 0 )
  {
    v38 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.Provider.StorageProviderGetContentInfoForPathResult",
      0x44u,
      0x43u);
    v13 = v35;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
    ContentInfoForPath = Windows::Foundation::ActivateInstance<Windows::Storage::Provider::IStorageProviderGetContentInfoForPathResult>(
                           v13,
                           &v38);
    HandlerFromPathHelper = ContentInfoForPath;
    if ( ContentInfoForPath < 0 )
    {
      v15 = 847LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)ContentInfoForPath);
LABEL_34:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
      goto LABEL_3;
    }
    v16 = *(_QWORD *)v40;
    v17 = v38;
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &pv);
    ContentInfoForPath = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v16 + 56LL))(
                           v16,
                           *(_QWORD *)(v18 + 24),
                           v17);
    HandlerFromPathHelper = ContentInfoForPath;
    if ( ContentInfoForPath < 0 )
    {
      v15 = 848LL;
      goto LABEL_13;
    }
    ContentInfoForPath = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 48LL))(v38, &v41);
    HandlerFromPathHelper = ContentInfoForPath;
    if ( ContentInfoForPath < 0 )
    {
      v15 = 850LL;
      goto LABEL_13;
    }
    if ( !v41 )
    {
      v19 = v38;
      v39 = 0LL;
      string = 0LL;
      WindowsDeleteString(0LL);
      v39 = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 64LL))(v19, &v39);
      HandlerFromPathHelper = v20;
      if ( v20 < 0 )
      {
        v21 = 855LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v20);
LABEL_31:
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v39);
        goto LABEL_34;
      }
      v22 = v38;
      WindowsDeleteString(string);
      string = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 80LL))(v22, &string);
      HandlerFromPathHelper = v20;
      if ( v20 < 0 )
      {
        v21 = 856LL;
        goto LABEL_19;
      }
      v33 = 0LL;
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v33,
        0LL);
      StringRawBuffer = WindowsGetStringRawBuffer(v39, 0LL);
      v25 = -1LL;
      v26 = -1LL;
      do
        ++v26;
      while ( StringRawBuffer[v26] );
      v27 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v33, v24, StringRawBuffer, v26, (__int64)v40, (char **)&v33);
      HandlerFromPathHelper = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35B,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v27);
LABEL_29:
        if ( v33 )
          CoTaskMemFree(v33);
        goto LABEL_31;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v28 = WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v25;
      while ( v28[v25] );
      v30 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&pv, v29, v28, v25, v32, (char **)&pv);
      HandlerFromPathHelper = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35C,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v30);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_29;
      }
      v31 = string;
      *a3 = v33;
      *a4 = pv;
      WindowsDeleteString(v31);
      string = 0LL;
      WindowsDeleteString(v39);
    }
    HandlerFromPathHelper = 0;
    goto LABEL_34;
  }
LABEL_3:
  v11 = *(_QWORD *)v40;
  if ( *(_QWORD *)v40 )
  {
    *(_QWORD *)v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)HandlerFromPathHelper;
}
