/*
 * XREFs of ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803732F4
 * Callers:
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x1803732B0 (-SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B910 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x180095D24 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A0308 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1800DC5FC (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803730E4 (-SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x180374AEC (-_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x1804B1AC4 (SHGetUserSidStringFallbackForImpersonation.c)
 */

__int64 __fastcall CSyncRootManagerCache::SetPendingRedirectionUserSyncRoot(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  int DoesOverlapWithOtherSyncRootsInner; // ebx
  __int64 v7; // rcx
  __int64 v8; // rsi
  HANDLE v9; // rcx
  unsigned __int16 *v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  WCHAR Name[260]; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE hMutex; // [rsp+258h] [rbp+158h]
  char v16; // [rsp+260h] [rbp+160h]

  hMutex = 0LL;
  v16 = 0;
  Name[0] = 0;
  DoesOverlapWithOtherSyncRootsInner = StringCchPrintfW(Name, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
  if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
    DoesOverlapWithOtherSyncRootsInner = CBaseMutex::Lock(Name, 0xFFFFFFFF);
  if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    DoesOverlapWithOtherSyncRootsInner = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      DoesOverlapWithOtherSyncRootsInner = SHGetUserSidStringFallbackForImpersonation(v7, &v11);
      if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
      {
        DoesOverlapWithOtherSyncRootsInner = CSyncRootManagerCache::_DoesOverlapWithOtherSyncRootsInner(
                                               (CSyncRootManagerCache *)this,
                                               a2,
                                               v11,
                                               a3);
        if ( !DoesOverlapWithOtherSyncRootsInner )
          DoesOverlapWithOtherSyncRootsInner = -2147024891;
        if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
        {
          DoesOverlapWithOtherSyncRootsInner = -2147023728;
          v8 = 0LL;
          if ( this[3].Ptr )
          {
            while ( !CStorageProviderRootsCache::IsSameIdentifier(
                       *((CStorageProviderRootsCache **)this[2].Ptr + v8),
                       a2) )
            {
              if ( (PVOID)++v8 >= this[3].Ptr )
                goto LABEL_15;
            }
            DoesOverlapWithOtherSyncRootsInner = CStorageProviderRootsCache::SetPendingRedirectionUserSyncRoot(
                                                   *((CStorageProviderRootsCache **)this[2].Ptr + v8),
                                                   v11,
                                                   a3);
            if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
              HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
          }
        }
      }
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
    ReleaseSRWLockExclusive(this + 1);
  }
  v9 = hMutex;
  if ( hMutex )
  {
    if ( v16 )
    {
      ReleaseMutex(hMutex);
      v9 = hMutex;
      v16 = 0;
    }
    CloseHandle(v9);
  }
  return (unsigned int)DoesOverlapWithOtherSyncRootsInner;
}
