/*
 * XREFs of ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1803D9954
 * Callers:
 *     ?GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1803D8580 (-GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1803D98F0 (-GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x180040274 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180100704 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803DA590 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?TryGetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NAEA_NPEAPEAG@Z @ 0x1803DDE30 (-TryGetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NAEA_NPEAPEAG@Z.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x18052CEC8 (SHGetUserSidStringFallbackForImpersonation.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetUserSyncRoot(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4,
        unsigned __int16 **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  __int64 v12; // rcx
  int UserSyncRoot; // eax
  int v14; // edi
  __int64 v15; // rdx
  bool v16; // di
  __int64 v17; // r14
  bool v18; // [rsp+30h] [rbp-30h] BYREF
  bool v19; // [rsp+31h] [rbp-2Fh]
  unsigned __int16 **v20; // [rsp+38h] [rbp-28h]
  const unsigned __int16 *v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v20 = a5;
  v19 = a4;
  v8 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  v9 = 0;
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9AF,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v8);
    return v10;
  }
  AcquireSRWLockShared(this + 1);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( !a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    UserSyncRoot = SHGetUserSidStringFallbackForImpersonation(v12, &v21);
    v14 = UserSyncRoot;
    if ( UserSyncRoot < 0 )
    {
      v15 = 2488LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)UserSyncRoot);
      goto LABEL_15;
    }
    a3 = v21;
  }
  v16 = 0;
  v18 = 0;
  v17 = 0LL;
  if ( this[3].Ptr )
  {
    while ( !v16 )
    {
      if ( CStorageProviderRootsCache::IsSameIdentifier(*((CStorageProviderRootsCache **)this[2].Ptr + v17), a2) )
      {
        UserSyncRoot = CStorageProviderRootsCache::TryGetUserSyncRoot(
                         *((CStorageProviderRootsCache **)this[2].Ptr + v17),
                         a3,
                         v19,
                         &v18,
                         v20);
        v14 = UserSyncRoot;
        if ( UserSyncRoot < 0 )
        {
          v15 = 2497LL;
          goto LABEL_18;
        }
        v16 = v18;
      }
      if ( (PVOID)++v17 >= this[3].Ptr )
      {
        if ( v16 )
          goto LABEL_16;
        goto LABEL_14;
      }
    }
    goto LABEL_16;
  }
LABEL_14:
  v14 = -2147023728;
LABEL_15:
  v9 = v14;
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v21);
  ReleaseSRWLockShared(this + 1);
  return v9;
}
