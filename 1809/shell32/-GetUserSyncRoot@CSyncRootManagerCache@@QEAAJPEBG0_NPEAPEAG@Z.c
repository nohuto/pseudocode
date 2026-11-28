/*
 * XREFs of ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1803DAFE4
 * Callers:
 *     ?GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1803D9A90 (-GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x1803DAF80 (-GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18007E26C (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180109478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x1803DAE8C (-GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1803DBC00 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x18052B534 (SHGetUserSidStringFallbackForImpersonation.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetUserSyncRoot(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4,
        unsigned __int16 **a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edi
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edi
  __int64 v16; // rdi
  int v17[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  v10 = 0;
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2480LL,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v9);
    return v11;
  }
  AcquireSRWLockShared(this + 1);
  *(_QWORD *)v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( !a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v17);
    v18 = -1LL;
    v19 = -1LL;
    v14 = SHGetUserSidStringFallbackForImpersonation(v13, v17);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2489LL,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_12;
    }
    a3 = *(const unsigned __int16 **)v17;
  }
  v16 = 0LL;
  if ( this[3].Ptr )
  {
    while ( !CStorageProviderRootsCache::IsSameIdentifier(*((CStorageProviderRootsCache **)this[2].Ptr + v16), a2)
         || (int)CStorageProviderRootsCache::GetUserSyncRoot(
                   *((CStorageProviderRootsCache **)this[2].Ptr + v16),
                   a3,
                   a4,
                   a5) < 0 )
    {
      if ( (PVOID)++v16 >= this[3].Ptr )
        goto LABEL_11;
    }
    goto LABEL_13;
  }
LABEL_11:
  v15 = -2147023728;
LABEL_12:
  v10 = v15;
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v17);
  ReleaseSRWLockShared(this + 1);
  return v10;
}
