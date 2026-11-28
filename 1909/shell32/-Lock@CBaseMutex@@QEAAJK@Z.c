/*
 * XREFs of ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18006E29C
 * Callers:
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x180040274 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18008A010 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1803CEA50 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DAB4C (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DAFFC (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DB35C (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DB56C (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DB9BC (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DC38C (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DCD4C (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DD7FC (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     _CreateNamedMutex @ 0x18006E358 (_CreateNamedMutex.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CBaseMutex::Lock(LPCWSTR lpName, DWORD dwMilliseconds)
{
  __int64 result; // rax
  char v5; // di
  HANDLE NamedMutex; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  DWORD v9; // eax
  __int64 v10; // rcx

  result = 2147947423LL;
  if ( *lpName )
  {
    v5 = 1;
    result = 1LL;
    if ( !*((_QWORD *)lpName + 65) )
    {
      NamedMutex = OpenMutexW(0x100001u, 0, lpName);
      if ( !NamedMutex )
        NamedMutex = (HANDLE)CreateNamedMutex(v8, v7, lpName);
      *((_QWORD *)lpName + 65) = NamedMutex;
      if ( NamedMutex || (result = ResultFromKnownLastError(v8), (int)result >= 0) )
      {
        v9 = WaitForSingleObject(*((HANDLE *)lpName + 65), dwMilliseconds);
        if ( v9 == -1 || v9 == 258 )
          v5 = 0;
        *((_BYTE *)lpName + 528) = v5;
        if ( v5 )
          return 0LL;
        else
          return ResultFromKnownLastError(v10);
      }
    }
  }
  return result;
}
