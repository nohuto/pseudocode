/*
 * XREFs of ?Lock@CBaseMutex@@QEAAJK@Z @ 0x180095D24
 * Callers:
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B7F4 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004BF60 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180369FF0 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803721A4 (-MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803724F4 (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803727C4 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803729A4 (-RemoveStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x180372D94 (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803732F4 (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x180373B94 (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180374594 (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     _CreateNamedMutex @ 0x180095DD0 (_CreateNamedMutex.c)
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
