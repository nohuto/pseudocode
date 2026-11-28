/*
 * XREFs of ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18009A8FC
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800528D0 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18007E26C (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1803D05F0 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DC1BC (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DC66C (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DC9CC (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DCBDC (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DD02C (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DDA2C (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DE40C (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DEEBC (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     _CreateNamedMutex @ 0x18009A9B8 (_CreateNamedMutex.c)
 */

int __fastcall CBaseMutex::Lock(LPCWSTR lpName, DWORD dwMilliseconds)
{
  int result; // eax
  char v5; // di
  HANDLE NamedMutex; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  DWORD v9; // eax

  result = -2147019873;
  if ( *lpName )
  {
    v5 = 1;
    result = 1;
    if ( !*((_QWORD *)lpName + 65) )
    {
      NamedMutex = OpenMutexW(0x100001u, 0, lpName);
      if ( !NamedMutex )
        NamedMutex = (HANDLE)CreateNamedMutex(v8, v7, lpName);
      *((_QWORD *)lpName + 65) = NamedMutex;
      if ( NamedMutex || (result = ResultFromKnownLastError(), result >= 0) )
      {
        v9 = WaitForSingleObject(*((HANDLE *)lpName + 65), dwMilliseconds);
        if ( v9 == -1 || v9 == 258 )
          v5 = 0;
        *((_BYTE *)lpName + 528) = v5;
        if ( v5 )
          return 0;
        else
          return ResultFromKnownLastError();
      }
    }
  }
  return result;
}
