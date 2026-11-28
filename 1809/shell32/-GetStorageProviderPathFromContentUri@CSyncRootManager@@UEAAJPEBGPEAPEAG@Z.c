/*
 * XREFs of ?GetStorageProviderPathFromContentUri@CSyncRootManager@@UEAAJPEBGPEAPEAG@Z @ 0x1803DA760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ @ 0x18007FA58 (-_EnsureSyncRootManagerCache@CSyncRootManager@@AEAAJXZ.c)
 *     ?GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z @ 0x1803DA7E8 (-GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderPathFromContentUri(
        CSyncRootManagerCache **this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // ebx
  int StorageProviderPathFromContentUri; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = CSyncRootManager::_EnsureSyncRootManagerCache((CSyncRootManager *)(this - 4));
  v7 = 0;
  v8 = v6;
  if ( v6 >= 0 )
  {
    StorageProviderPathFromContentUri = CSyncRootManagerCache::GetStorageProviderPathFromContentUri(this[4], a2, a3);
    if ( StorageProviderPathFromContentUri < 0 )
      return (unsigned int)StorageProviderPathFromContentUri;
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      869LL,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v6);
    return v8;
  }
}
