/*
 * XREFs of ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18036EC94
 * Callers:
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x18036EC50 (-DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B7F4 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A0308 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x180374AEC (-_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x1804B1AC4 (SHGetUserSidStringFallbackForImpersonation.c)
 */

__int64 __fastcall CSyncRootManagerCache::DoesOverlapWithOtherSyncRoots(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 *v8; // r8
  __int64 v9; // rcx
  int DoesOverlapWithOtherSyncRootsInner; // eax
  __int64 v11; // rdx
  unsigned __int16 *v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v8 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v13 = 0LL;
    if ( a2 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      DoesOverlapWithOtherSyncRootsInner = SHGetUserSidStringFallbackForImpersonation(v9, &v13);
      v7 = DoesOverlapWithOtherSyncRootsInner;
      if ( DoesOverlapWithOtherSyncRootsInner < 0 )
      {
        v11 = 2967LL;
        goto LABEL_9;
      }
      v8 = v13;
    }
    DoesOverlapWithOtherSyncRootsInner = CSyncRootManagerCache::_DoesOverlapWithOtherSyncRootsInner(
                                           (CSyncRootManagerCache *)this,
                                           a2,
                                           v8,
                                           a3);
    v7 = DoesOverlapWithOtherSyncRootsInner;
    if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
    {
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
      ReleaseSRWLockShared(this + 1);
      return v7;
    }
    v11 = 2969LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)DoesOverlapWithOtherSyncRootsInner);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB8F,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
