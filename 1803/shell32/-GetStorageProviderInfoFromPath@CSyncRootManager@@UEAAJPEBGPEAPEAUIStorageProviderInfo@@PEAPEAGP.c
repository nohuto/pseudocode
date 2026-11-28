/*
 * XREFs of ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004BF60
 * Callers:
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z @ 0x1800D3060 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B910 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x18004C210 (-GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004C2E0 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x180095D24 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderInfoFromPath(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        struct IStorageProviderInfo **a3,
        unsigned __int16 **a4,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a5)
{
  __int64 v5; // r12
  RTL_SRWLOCK *v9; // rbx
  int SyncRootManagerCache; // eax
  int StorageProviderInfo; // edi
  __int64 v12; // rbp
  int v13; // r13d
  HANDLE v15; // rcx
  WCHAR Name[260]; // [rsp+40h] [rbp-278h] BYREF
  HANDLE hMutex; // [rsp+248h] [rbp-70h]
  char v19; // [rsp+250h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v5 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  v9 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockShared((PSRWLOCK)this + 3);
  if ( *((_QWORD *)this + 4) )
  {
    if ( v9 )
      ReleaseSRWLockShared(v9);
  }
  else
  {
    if ( v9 )
      ReleaseSRWLockShared(v9);
    AcquireSRWLockExclusive(v9);
    if ( !*((_QWORD *)this + 4) )
    {
      SyncRootManagerCache = GetSyncRootManagerCache((struct CSyncRootManagerCache **)this + 4);
      StorageProviderInfo = SyncRootManagerCache;
      if ( SyncRootManagerCache < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3FF,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)SyncRootManagerCache);
        if ( v9 )
          ReleaseSRWLockExclusive(v9);
        return (unsigned int)StorageProviderInfo;
      }
    }
    if ( v9 )
      ReleaseSRWLockExclusive(v9);
  }
  v12 = *((_QWORD *)this + 4);
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *(_DWORD *)a5 = 0;
  StorageProviderInfo = 0;
  if ( *(_DWORD *)(v12 + 4) != SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    hMutex = 0LL;
    v19 = 0;
    Name[0] = 0;
    StorageProviderInfo = StringCchPrintfW(Name, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
    if ( StorageProviderInfo >= 0 )
      StorageProviderInfo = CBaseMutex::Lock(Name, 0xFFFFFFFF);
    if ( StorageProviderInfo >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(v12 + 8));
      StorageProviderInfo = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)v12);
      ReleaseSRWLockExclusive((PSRWLOCK)(v12 + 8));
    }
    v15 = hMutex;
    if ( hMutex )
    {
      if ( v19 )
      {
        ReleaseMutex(hMutex);
        v15 = hMutex;
        v19 = 0;
      }
      CloseHandle(v15);
      hMutex = 0LL;
    }
  }
  v13 = 0;
  if ( StorageProviderInfo >= 0 )
  {
    AcquireSRWLockShared((PSRWLOCK)(v12 + 8));
    StorageProviderInfo = -2147023728;
    if ( *(_QWORD *)(v12 + 24) )
    {
      while ( CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
                *(CStorageProviderRootsCache **)(*(_QWORD *)(v12 + 16) + 8 * v5),
                a2,
                a4,
                a5) )
      {
        if ( a5 )
          v13 |= *(_DWORD *)a5;
        if ( (unsigned __int64)++v5 >= *(_QWORD *)(v12 + 24) )
          goto LABEL_23;
      }
      if ( a3 )
        StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                                *(CStorageProviderRootsCache **)(*(_QWORD *)(v12 + 16) + 8 * v5),
                                a3);
      else
        StorageProviderInfo = 0;
    }
LABEL_23:
    ReleaseSRWLockShared((PSRWLOCK)(v12 + 8));
  }
  if ( StorageProviderInfo == -2147023728 && a5 && (v13 & 4) != 0 )
    *(_DWORD *)a5 |= 4u;
  return (unsigned int)StorageProviderInfo;
}
