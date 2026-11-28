/*
 * XREFs of ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803D7838
 * Callers:
 *     ?GetStorageProviderCustomStatesFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803D8990 (-GetStorageProviderCustomStatesFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x180040274 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCustomStatesAndStateHandler@CSyncRootManagerCache@@AEAAJPEBGAEBU_GUID@@AEAV?$ComPtr@UIStorageProviderItemPropertySource@Provider@Storage@Windows@@@WRL@Microsoft@@PEA_NPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803D76B0 (-GetCustomStatesAndStateHandler@CSyncRootManagerCache@@AEAAJPEBGAEBU_GUID@@AEAV-$ComPtr@UIStorag.c)
 *     ?TryCacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DDA94 (-TryCacheCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAUIStorageProviderItemPrope.c)
 *     ?TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProviderItemPropertySource@Provider@Storage@Windows@@@Z @ 0x1803DDD0C (-TryGetCustomStateHandlerForPath@CSyncRootManagerCache@@AEAAJPEBGPEAU_GUID@@PEAPEAUIStorageProvi.c)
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
  int v11; // eax
  __int64 v12; // rax
  int v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v16; // [rsp+40h] [rbp-20h] BYREF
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
                                  (struct Windows::Storage::Provider::IStorageProviderItemPropertySource **)&v16);
    v7 = CustomStateHandlerForPath;
    if ( CustomStateHandlerForPath >= 0 )
    {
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
        if ( (_BYTE)v14 )
        {
          v11 = CSyncRootManagerCache::TryCacheCustomStateHandlerForPath((CSyncRootManagerCache *)this, a2, v16);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2634LL,
              (__int64)"shell\\shell32\\syncrootmanager.cpp",
              (const char *)(unsigned int)v11);
        }
        v12 = v15;
        v15 = 0LL;
        v7 = 0;
        *a3 = v12;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA46,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)CustomStatesAndStateHandler);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA40,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)CustomStateHandlerForPath);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3C,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
