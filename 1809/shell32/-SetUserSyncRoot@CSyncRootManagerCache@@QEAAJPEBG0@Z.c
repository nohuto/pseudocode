/*
 * XREFs of ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DEEBC
 * Callers:
 *     ?SetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x1803DEE70 (-SetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800533E8 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18009A8FC (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180109478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803DBC00 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803DEAA8 (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x1803DF5F8 (-_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x18052B534 (SHGetUserSidStringFallbackForImpersonation.c)
 */

__int64 __fastcall CSyncRootManagerCache::SetUserSyncRoot(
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
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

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
            while ( !CStorageProviderRootsCache::IsSameIdentifier(*((const WCHAR ***)this[2].Ptr + v8), a2) )
            {
              if ( (PVOID)++v8 >= this[3].Ptr )
                goto LABEL_16;
            }
            DoesOverlapWithOtherSyncRootsInner = CStorageProviderRootsCache::SetUserSyncRoot(
                                                   *((CStorageProviderRootsCache **)this[2].Ptr + v8),
                                                   v11,
                                                   a3);
            if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
              HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xADC,
            (__int64)"shell\\shell32\\syncrootmanager.cpp",
            (const char *)(unsigned int)DoesOverlapWithOtherSyncRootsInner);
        }
      }
LABEL_16:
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
