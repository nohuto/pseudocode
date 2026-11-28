/*
 * XREFs of ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803727C4
 * Callers:
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z @ 0x180372790 (-RemovePendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B910 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x180095D24 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A0308 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1800DC5FC (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x18037263C (-RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x1804B1AC4 (SHGetUserSidStringFallbackForImpersonation.c)
 */

__int64 __fastcall CSyncRootManagerCache::RemovePendingRedirectionUserSyncRoot(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rsi
  HANDLE v7; // rcx
  unsigned __int16 *v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  WCHAR Name[260]; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE hMutex; // [rsp+258h] [rbp+158h]
  char v14; // [rsp+260h] [rbp+160h]

  hMutex = 0LL;
  v14 = 0;
  Name[0] = 0;
  v4 = StringCchPrintfW(Name, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
  if ( v4 >= 0 )
    v4 = CBaseMutex::Lock(Name, 0xFFFFFFFF);
  if ( v4 >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    v4 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v10 = -1LL;
      v11 = -1LL;
      v4 = SHGetUserSidStringFallbackForImpersonation(v5, &v9);
      if ( v4 >= 0 )
      {
        v6 = 0LL;
        if ( this[3].Ptr )
        {
          while ( !CStorageProviderRootsCache::IsSameIdentifier(*((CStorageProviderRootsCache **)this[2].Ptr + v6), a2) )
          {
            if ( (PVOID)++v6 >= this[3].Ptr )
              goto LABEL_12;
          }
          v4 = CStorageProviderRootsCache::RemovePendingRedirectionUserSyncRoot(
                 *((CStorageProviderRootsCache **)this[2].Ptr + v6),
                 v9);
          if ( v4 >= 0 )
            HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
        }
      }
LABEL_12:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v9);
    }
    ReleaseSRWLockExclusive(this + 1);
  }
  v7 = hMutex;
  if ( hMutex )
  {
    if ( v14 )
    {
      ReleaseMutex(hMutex);
      v7 = hMutex;
      v14 = 0;
    }
    CloseHandle(v7);
  }
  return (unsigned int)v4;
}
