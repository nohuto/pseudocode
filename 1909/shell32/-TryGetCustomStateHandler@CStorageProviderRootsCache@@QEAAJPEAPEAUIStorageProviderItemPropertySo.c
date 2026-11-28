/*
 * XREFs of ?TryGetCustomStateHandler@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DDB64
 * Callers:
 *     ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DDC38 (-TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderRootsCache::TryGetCustomStateHandler(
        CStorageProviderRootsCache *this,
        struct Windows::Storage::Provider::IStorageProviderItemPropertySource **a2)
{
  unsigned int v3; // edi
  __int64 v5; // rcx
  struct Windows::Storage::Provider::IStorageProviderItemPropertySource *v6; // rax
  int v7; // ebx
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  *(_QWORD *)v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v9);
  v5 = *((_QWORD *)this + 33);
  v6 = 0LL;
  *(_QWORD *)v9 = 0LL;
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &GUID_8f6f9c3e_f632_4a9b_8d99_d2d7a11df56a,
           v9);
    v6 = *(struct Windows::Storage::Provider::IStorageProviderItemPropertySource **)v9;
  }
  else
  {
    v7 = -2147024809;
  }
  if ( v7 != -2147024809 )
  {
    if ( v7 >= 0 )
    {
      *(_QWORD *)v9 = 0LL;
      *a2 = v6;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7EF,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v7);
      v3 = v7;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v9);
  return v3;
}
