/*
 * XREFs of ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1803CEA88
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18008AB58 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803CE1D0 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803CF8F8 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DAFFC (-RemoveAllUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x1803DB1AC (-RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x1803DB7A4 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1803DE094 (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1804250C8 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1804255B4 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsErrorNotFoundHResult(int a1)
{
  unsigned int v1; // edx

  v1 = 1;
  if ( (unsigned int)(a1 + 2147024894) > 1 )
    return a1 == -2147023728;
  return v1;
}
