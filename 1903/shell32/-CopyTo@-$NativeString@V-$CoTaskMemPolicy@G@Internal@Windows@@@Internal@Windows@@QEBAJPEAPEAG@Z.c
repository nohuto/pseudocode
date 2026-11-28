/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180235734
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x180065B58 (QueryUserAssocAndVerifyHash.c)
 *     ?GetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x180236C30 (-GetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z.c)
 *     ?GetDisplayNameResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1803D8120 (-GetDisplayNameResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z.c)
 *     ?GetIconResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1803D8BC0 (-GetIconResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803DA9B4 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?TryGetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NAEA_NPEAPEAG@Z @ 0x1803DE480 (-TryGetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NAEA_NPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180237844 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        _QWORD *a1,
        _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  if ( *a1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(&v6, a1);
    if ( v3 >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      *a2 = v4;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v3;
}
