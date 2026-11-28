/*
 * XREFs of ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18036F6EC
 * Callers:
 *     ?GetStorageProviderCustomStatesFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180370C40 (-GetStorageProviderCustomStatesFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B7F4 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x18036E8F8 (-CacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemProperty.c)
 *     ?GetCustomStatesAndStateHandler@CSyncRootManagerCache@@AEAAJPEBGAEBU_GUID@@AEAV?$ComPtr@UIStorageProviderItemPropertySource@Provider@Storage@Windows@@@WRL@Microsoft@@PEA_NPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18036F56C (-GetCustomStatesAndStateHandler@CSyncRootManagerCache@@AEAAJPEBGAEBU_GUID@@AEAV-$ComPtr@UIStorag.c)
 *     ?TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x180374954 (-TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProvi.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetCustomStatesFromPathHelper(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        __int64 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int CustomStateHandlerForPath; // eax
  __int64 v9; // rcx
  int CustomStatesAndStateHandler; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  struct Windows::Storage::Provider::IStorageProviderItemPropertySource *v16; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v17; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a3 = 0LL;
  v6 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    v17 = GUID_NULL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    CustomStateHandlerForPath = CSyncRootManagerCache::TryGetCustomStateHandlerForPath(
                                  (CSyncRootManagerCache *)this,
                                  a2,
                                  &v17,
                                  &v16);
    v7 = CustomStateHandlerForPath;
    if ( CustomStateHandlerForPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA43,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)CustomStateHandlerForPath);
LABEL_13:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      return v7;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    CustomStatesAndStateHandler = CSyncRootManagerCache::GetCustomStatesAndStateHandler(
                                    v9,
                                    a2,
                                    &v17,
                                    (__int64 *)&v16,
                                    &v14,
                                    &v15);
    v7 = CustomStatesAndStateHandler;
    if ( CustomStatesAndStateHandler >= 0 )
    {
      if ( !(_BYTE)v14
        || (CustomStatesAndStateHandler = CSyncRootManagerCache::CacheCustomStateHandlerForPath(
                                            this,
                                            a2,
                                            (struct IUnknown *)v16),
            v7 = CustomStatesAndStateHandler,
            CustomStatesAndStateHandler >= 0) )
      {
        v12 = v15;
        v15 = 0LL;
        v7 = 0;
        *a3 = v12;
        goto LABEL_12;
      }
      v11 = 2637LL;
    }
    else
    {
      v11 = 2633LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)CustomStatesAndStateHandler);
LABEL_12:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA3F,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
