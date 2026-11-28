/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18004B038
 * Callers:
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004C2E0 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800852F8 (QueryUserAssocAndVerifyHash.c)
 *     ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x1800DC624 (-GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z.c)
 *     ?GetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1800DD670 (-GetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z.c)
 *     ?GetDisplayNameResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x18036F960 (-GetDisplayNameResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z.c)
 *     ?GetIconResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x180370500 (-GetIconResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v3 = *a1;
  if ( *a1 )
  {
    v4 = a1[1];
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    if ( v4 == -1LL )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)(v3 + 2 * v4) );
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(&v7, v3, v4);
    if ( v5 >= 0 )
    {
      *a2 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v5;
}
