/*
 * XREFs of ?GetCustomStatesAndStateHandler@CSyncRootManagerCache@@AEAAJPEBGAEBU_GUID@@AEAV?$ComPtr@UIStorageProviderItemPropertySource@Provider@Storage@Windows@@@WRL@Microsoft@@PEA_NPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803D7D00
 * Callers:
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803D7E88 (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A1B8C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803D8D68 (-GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProvid.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetCustomStatesAndStateHandler(
        __int64 a1,
        const WCHAR *a2,
        const struct _GUID *a3,
        __int64 *a4,
        _BYTE *a5,
        __int64 *a6)
{
  __int64 v8; // rbx
  CSyncRootManagerCache *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  int ReinitializedCustomStateHandler; // eax
  CSyncRootManagerCache *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rbx
  unsigned int v18; // r8d
  HSTRING_HEADER *v19; // rax
  __int64 v20; // rax
  HSTRING_HEADER v22; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v23 = a2;
  *a6 = 0LL;
  *a5 = 0;
  v8 = *a4;
  if ( *a4 )
  {
LABEL_5:
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v23, v12);
    ReinitializedCustomStateHandler = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v8 + 48LL))(
                                        v8,
                                        v13[1].Reserved.Reserved1,
                                        &v24);
    v11 = ReinitializedCustomStateHandler;
    if ( *a5 || ReinitializedCustomStateHandler != -2147023174 )
    {
      if ( ReinitializedCustomStateHandler < 0 )
      {
        v16 = 2701LL;
        goto LABEL_13;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a4);
      *a5 = 1;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a4);
      ReinitializedCustomStateHandler = CSyncRootManagerCache::GetReinitializedCustomStateHandler(
                                          v15,
                                          a3,
                                          (struct Windows::Storage::Provider::IStorageProviderItemPropertySource **)a4);
      v11 = ReinitializedCustomStateHandler;
      if ( ReinitializedCustomStateHandler < 0 )
      {
        v16 = 2696LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)ReinitializedCustomStateHandler);
LABEL_15:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
        return v11;
      }
      v17 = *a4;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v23, v18);
      ReinitializedCustomStateHandler = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v17 + 48LL))(
                                          v17,
                                          v19[1].Reserved.Reserved1,
                                          &v24);
      v11 = ReinitializedCustomStateHandler;
      if ( ReinitializedCustomStateHandler < 0 )
      {
        v16 = 2697LL;
        goto LABEL_13;
      }
    }
    v20 = v24;
    v24 = 0LL;
    v11 = 0;
    *a6 = v20;
    goto LABEL_15;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a4);
  v10 = CSyncRootManagerCache::GetReinitializedCustomStateHandler(
          v9,
          a3,
          (struct Windows::Storage::Provider::IStorageProviderItemPropertySource **)a4);
  v11 = v10;
  if ( v10 >= 0 )
  {
    *a5 = 1;
    v8 = *a4;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA7C,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
