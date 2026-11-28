/*
 * XREFs of ?GetCustomStatesAndStateHandler@CSyncRootManagerCache@@AEAAJPEBGAEBU_GUID@@AEAV?$ComPtr@UIStorageProviderItemPropertySource@Provider@Storage@Windows@@@WRL@Microsoft@@PEA_NPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18036F56C
 * Callers:
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18036F6EC (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180370680 (-GetReinitializedCustomStateHandler@CSyncRootManagerCache@@AEAAJAEBU_GUID@@PEAPEAUIStorageProvid.c)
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
  HSTRING_HEADER *v12; // rax
  int ReinitializedCustomStateHandler; // eax
  CSyncRootManagerCache *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rbx
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rax
  HSTRING_HEADER v20; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v21 = a2;
  *a6 = 0LL;
  *a5 = 0;
  v8 = *a4;
  if ( *a4 )
  {
LABEL_5:
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v21);
    ReinitializedCustomStateHandler = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v8 + 48LL))(
                                        v8,
                                        v12[1].Reserved.Reserved1,
                                        &v22);
    v11 = ReinitializedCustomStateHandler;
    if ( *a5 || ReinitializedCustomStateHandler != -2147023174 )
    {
      if ( ReinitializedCustomStateHandler < 0 )
      {
        v15 = 2701LL;
        goto LABEL_13;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a4);
      *a5 = 1;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a4);
      ReinitializedCustomStateHandler = CSyncRootManagerCache::GetReinitializedCustomStateHandler(
                                          v14,
                                          a3,
                                          (struct Windows::Storage::Provider::IStorageProviderItemPropertySource **)a4);
      v11 = ReinitializedCustomStateHandler;
      if ( ReinitializedCustomStateHandler < 0 )
      {
        v15 = 2696LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)ReinitializedCustomStateHandler);
LABEL_15:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        return v11;
      }
      v16 = *a4;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v21);
      ReinitializedCustomStateHandler = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v16 + 48LL))(
                                          v16,
                                          v17[1].Reserved.Reserved1,
                                          &v22);
      v11 = ReinitializedCustomStateHandler;
      if ( ReinitializedCustomStateHandler < 0 )
      {
        v15 = 2697LL;
        goto LABEL_13;
      }
    }
    v18 = v22;
    v22 = 0LL;
    v11 = 0;
    *a6 = v18;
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
