/*
 * XREFs of ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803DA364
 * Callers:
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800401B4 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18008A010 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?TryGetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAA_NPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x1803DDDB0 (-TryGetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAA_NPEBGPEAPEAVCStorageProviderRo.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180234CD4 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x1803DE43C (-_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a4)
{
  int v8; // edi
  unsigned __int64 v9; // rsi
  const unsigned __int16 **v10; // rcx
  bool IsEqualOrSubFolder; // r15
  CStorageProviderRootsCache *v12; // rcx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 **v14; // rcx
  int v15; // eax
  unsigned int v17; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  v8 = 1;
  v9 = 0LL;
  do
  {
    if ( v9 >= *((_QWORD *)this + 35) )
      break;
    v10 = *(const unsigned __int16 ***)(*((_QWORD *)this + 34) + 8 * v9);
    IsEqualOrSubFolder = CStorageProviderRootsCache::_PathIsEqualOrSubFolder(
                           (CStorageProviderRootsCache *)v10,
                           v10[3],
                           a2,
                           &v17);
    if ( IsEqualOrSubFolder
      || (v12 = *(CStorageProviderRootsCache **)(*((_QWORD *)this + 34) + 8 * v9),
          (v13 = (const unsigned __int16 *)*((_QWORD *)v12 + 6)) != 0LL)
      && *v13
      && CStorageProviderRootsCache::_PathIsEqualOrSubFolder(v12, v13, a2, &v17) )
    {
      if ( a3 )
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
               *(_QWORD **)(*((_QWORD *)this + 34) + 8 * v9),
               a3);
      if ( a4 )
      {
        if ( !IsEqualOrSubFolder )
          *(_DWORD *)a4 |= 1u;
        if ( (v17 & 2) != 0 )
        {
          v15 = *(_DWORD *)a4 | 2;
          *(_DWORD *)a4 = v15;
          if ( (*((_DWORD *)this + 64) & 0x200) == 0 )
            *(_DWORD *)a4 = v15 | 4;
        }
      }
      if ( v8 >= 0 )
        v8 = 0;
    }
    else if ( a4 )
    {
      v14 = *(const unsigned __int16 ***)(*((_QWORD *)this + 34) + 8 * v9);
      if ( CStorageProviderRootsCache::_PathIsEqualOrSubFolder((CStorageProviderRootsCache *)v14, a2, v14[3], &v17)
        && (v17 & 4) != 0
        && (*((_DWORD *)this + 64) & 0x202) == 0x202 )
      {
        *(_DWORD *)a4 |= 4u;
      }
    }
    ++v9;
  }
  while ( v8 == 1 );
  return (unsigned int)v8;
}
