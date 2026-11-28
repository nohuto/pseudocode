/*
 * XREFs of ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B7F4
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18004B6C8 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1800DC510 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18036EC94 (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU?$IIterable@PEAVStorageProviderItemProperty@Provider@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18036F6EC (-GetCustomStatesFromPathHelper@CSyncRootManagerCache@@AEAAJPEBGPEAPEAU-$IIterable@PEAVStoragePro.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036FA50 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036FBBC (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x180370FC8 (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z @ 0x180371274 (-GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?MigrateKF@CSyncRootManagerCache@@QEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z @ 0x180371CF0 (-MigrateKF@CSyncRootManagerCache@@QEAAJPEBGKPEAUKFMapping@@HPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B910 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x180095D24 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(RTL_SRWLOCK *this)
{
  int v2; // edi
  HANDLE v4; // rcx
  WCHAR Name[260]; // [rsp+30h] [rbp-238h] BYREF
  HANDLE hMutex; // [rsp+238h] [rbp-30h]
  char v7; // [rsp+240h] [rbp-28h]

  v2 = 0;
  if ( HIDWORD(this->Ptr) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    hMutex = 0LL;
    v7 = 0;
    Name[0] = 0;
    v2 = StringCchPrintfW(Name, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
    if ( v2 >= 0 )
      v2 = CBaseMutex::Lock(Name, 0xFFFFFFFF);
    if ( v2 >= 0 )
    {
      AcquireSRWLockExclusive(this + 1);
      v2 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
      ReleaseSRWLockExclusive(this + 1);
    }
    v4 = hMutex;
    if ( hMutex )
    {
      if ( v7 )
      {
        ReleaseMutex(hMutex);
        v4 = hMutex;
        v7 = 0;
      }
      CloseHandle(v4);
    }
  }
  return (unsigned int)v2;
}
