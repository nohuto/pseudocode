/*
 * XREFs of ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x180040450
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18002FB5C (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z @ 0x180040710 (-GetSyncRootManagerCache@@YAJPEAPEAVCSyncRootManagerCache@@@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180040F98 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1803D9328 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803DA9B4 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 */

__int64 __fastcall CSyncRootManager::GetStorageProviderInfoFromPath(
        CSyncRootManager *this,
        const unsigned __int16 *a2,
        struct IStorageProviderInfo **a3,
        unsigned __int16 **a4,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a5)
{
  __int64 v5; // r13
  RTL_SRWLOCK *v9; // rbx
  int SyncRootManagerCache; // eax
  int StorageProviderInfo; // esi
  __int64 v12; // rbp
  int v13; // r15d
  HANDLE v15; // rcx
  int v16; // [rsp+20h] [rbp-298h]
  WCHAR Name[260]; // [rsp+40h] [rbp-278h] BYREF
  HANDLE hMutex; // [rsp+248h] [rbp-70h]
  char v20; // [rsp+250h] [rbp-68h]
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
          (unsigned int)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)SyncRootManagerCache,
          v16);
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
    v20 = 0;
    Name[0] = 0;
    StorageProviderInfo = StringCchPrintfW(Name, 0x104uLL, L"%s\\%s", L"Global", L"SyncRootManager");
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
      if ( v20 )
      {
        ReleaseMutex(hMutex);
        v15 = hMutex;
        v20 = 0;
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
