/*
 * XREFs of ?TryGetCustomStateHandler@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803747D8
 * Callers:
 *     ?TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180374888 (-TryGetCustomStateHandler@CSyncRootManagerCache@@AEAAJPEAVCStorageProviderRootsCache@@PEAU_GUID@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180164904 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::TryGetCustomStateHandler(
        CStorageProviderRootsCache *this,
        struct Windows::Storage::Provider::IStorageProviderItemPropertySource **a2)
{
  unsigned int v3; // edi
  int v5; // eax
  int v6; // ebx
  void *v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  v5 = AgileGitPtr::CopyLocal(
         (CStorageProviderRootsCache *)((char *)this + 264),
         &GUID_8f6f9c3e_f632_4a9b_8d99_d2d7a11df56a,
         &v8);
  v6 = v5;
  if ( v5 != -2147024809 )
  {
    if ( v5 >= 0 )
    {
      *a2 = (struct Windows::Storage::Provider::IStorageProviderItemPropertySource *)v8;
      v8 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F0,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v5);
      v3 = v6;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return v3;
}
