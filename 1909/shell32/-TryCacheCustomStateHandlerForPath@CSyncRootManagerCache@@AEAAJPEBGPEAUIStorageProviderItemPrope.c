/*
 * XREFs of ?TryCacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DDA94
 * Callers:
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803D7838 (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801AB0BC (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?TryGetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAA_NPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x1803DDDB0 (-TryGetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAA_NPEBGPEAPEAVCStorageProviderRo.c)
 */

__int64 __fastcall CSyncRootManagerCache::TryCacheCustomStateHandlerForPath(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct IUnknown *a3)
{
  enum AgileReferenceOptions v6; // edx
  int v7; // eax
  int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CStorageProviderRootsCache *v11; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(this + 1);
  if ( !CSyncRootManagerCache::TryGetStorageProviderInfoForSyncRoot((CSyncRootManagerCache *)this, a2, &v11) )
    goto LABEL_7;
  v7 = AgileGitPtr::Initialize(
         (struct CStorageProviderRootsCache *)((char *)v11 + 264),
         v6,
         &GUID_8f6f9c3e_f632_4a9b_8d99_d2d7a11df56a,
         a3);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E0,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v7);
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAAE,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v8);
  else
LABEL_7:
    v8 = 0;
  ReleaseSRWLockExclusive(this + 1);
  return (unsigned int)v8;
}
