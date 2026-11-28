/*
 * XREFs of ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1800DC510
 * Callers:
 *     ?GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1800DC4B0 (-GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x180370510 (-GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B7F4 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A0308 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1800DC5FC (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x1800DC624 (-GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x1804B1AC4 (SHGetUserSidStringFallbackForImpersonation.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetUserSyncRoot(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4,
        unsigned __int16 **a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edi
  __int64 v12; // rdi
  int UserSyncRoot; // eax
  int v14; // edi
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  v10 = 0;
  v11 = v9;
  if ( v9 >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    *(_QWORD *)v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    if ( !a3 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v18);
      v19 = -1LL;
      v20 = -1LL;
      UserSyncRoot = SHGetUserSidStringFallbackForImpersonation(v16, v18);
      v14 = UserSyncRoot;
      if ( UserSyncRoot < 0 )
      {
        v17 = 2489LL;
        goto LABEL_15;
      }
      a3 = *(const unsigned __int16 **)v18;
    }
    v12 = 0LL;
    if ( !this[3].Ptr )
    {
LABEL_12:
      v14 = -2147023728;
LABEL_13:
      v10 = v14;
LABEL_6:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v18);
      ReleaseSRWLockShared(this + 1);
      return v10;
    }
    while ( !CStorageProviderRootsCache::IsSameIdentifier(*((CStorageProviderRootsCache **)this[2].Ptr + v12), a2) )
    {
      if ( (PVOID)++v12 >= this[3].Ptr )
        goto LABEL_12;
    }
    UserSyncRoot = CStorageProviderRootsCache::GetUserSyncRoot(
                     *((CStorageProviderRootsCache **)this[2].Ptr + v12),
                     a3,
                     a4,
                     a5);
    v14 = UserSyncRoot;
    if ( UserSyncRoot >= 0 )
      goto LABEL_6;
    v17 = 2498LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)UserSyncRoot);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9B0,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v9);
  return v11;
}
