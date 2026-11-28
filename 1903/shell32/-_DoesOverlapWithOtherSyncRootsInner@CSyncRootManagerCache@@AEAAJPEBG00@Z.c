/*
 * XREFs of ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x1803DE660
 * Callers:
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803D724C (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DC9DC (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DDE4C (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803D7360 (-DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803DABE0 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::_DoesOverlapWithOtherSyncRootsInner(
        CSyncRootManagerCache *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  char IsSameIdentifier; // al

  result = 1LL;
  v9 = 0LL;
  do
  {
    if ( v9 >= *((_QWORD *)this + 3) )
      break;
    IsSameIdentifier = CStorageProviderRootsCache::IsSameIdentifier(
                         *(const WCHAR ***)(*((_QWORD *)this + 2) + 8 * v9),
                         a2);
    result = CStorageProviderRootsCache::DoesOverlapWithSyncRoots(
               *(CStorageProviderRootsCache **)(*((_QWORD *)this + 2) + 8 * v9++),
               (const unsigned __int16 *)(a3 & -(__int64)(IsSameIdentifier != 0)),
               a4);
  }
  while ( (_DWORD)result == 1 );
  return result;
}
