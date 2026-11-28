/*
 * XREFs of ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036FBBC
 * Callers:
 *     ?GetStorageProviderBannerHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180370710 (-GetStorageProviderBannerHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderExtendedPropertiesHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180370E20 (-GetStorageProviderExtendedPropertiesHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180370EC0 (-GetStorageProviderHandler@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B7F4 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1800DC5FC (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetHandlerHelper(
        RTL_SRWLOCK *a1,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // edi
  struct IStorageProviderInfo *v9; // rbx
  __int64 v10; // rbp
  int StorageProviderInfo; // eax
  int v12; // eax
  struct IStorageProviderInfo *v15; // [rsp+28h] [rbp-50h] BYREF

  *a5 = 0LL;
  v8 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(a1);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    v15 = 0LL;
    AcquireSRWLockShared(a1 + 1);
    v10 = 0LL;
    v8 = -2147023728;
    if ( a1[3].Ptr )
    {
      while ( !CStorageProviderRootsCache::IsSameIdentifier(*((CStorageProviderRootsCache **)a1[2].Ptr + v10), a3) )
      {
        if ( (PVOID)++v10 >= a1[3].Ptr )
          goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v15);
      StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                              *((const unsigned __int16 ***)a1[2].Ptr + v10),
                              &v15);
      v9 = v15;
      v8 = StorageProviderInfo;
    }
LABEL_7:
    ReleaseSRWLockShared(a1 + 1);
    if ( v8 < 0 )
      goto LABEL_15;
    v8 = -2147418113;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 144LL))(
                v9,
                a4,
                a5);
      }
      else
      {
        if ( a2 != 4 )
        {
LABEL_15:
          Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v15);
          return (unsigned int)v8;
        }
        v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 280LL))(
                v9,
                a4,
                a5);
      }
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, __int64, _QWORD *))(*(_QWORD *)v9 + 120LL))(
              v9,
              a4,
              a5);
    }
    v8 = v12;
    goto LABEL_15;
  }
  return (unsigned int)v8;
}
