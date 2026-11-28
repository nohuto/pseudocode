/*
 * XREFs of ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803D81EC
 * Callers:
 *     ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x1803DF5F8 (-_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802548A8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x1803DFA24 (-_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::DoesOverlapWithSyncRoots(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  char v7; // di
  unsigned __int64 i; // rsi
  const unsigned __int16 **v9; // rcx
  const unsigned __int16 **v10; // rcx
  CStorageProviderRootsCache *v11; // rcx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 **v13; // rcx
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v7 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 35); ++i )
  {
    if ( !a2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*((_QWORD *)this + 34) + 8 * i),
           a2,
           -1) != 2 )
    {
      v9 = *(const unsigned __int16 ***)(*((_QWORD *)this + 34) + 8 * i);
      if ( CStorageProviderRootsCache::_PathIsEqualOrSubFolder((CStorageProviderRootsCache *)v9, v9[3], a3, &v15)
        || (v10 = *(const unsigned __int16 ***)(*((_QWORD *)this + 34) + 8 * i),
            CStorageProviderRootsCache::_PathIsEqualOrSubFolder((CStorageProviderRootsCache *)v10, a3, v10[3], &v15))
        || (v7 = 0,
            v11 = *(CStorageProviderRootsCache **)(*((_QWORD *)this + 34) + 8 * i),
            (v12 = (const unsigned __int16 *)*((_QWORD *)v11 + 6)) != 0LL)
        && *v12
        && (CStorageProviderRootsCache::_PathIsEqualOrSubFolder(v11, v12, a3, &v15)
         || (v13 = *(const unsigned __int16 ***)(*((_QWORD *)this + 34) + 8 * i),
             CStorageProviderRootsCache::_PathIsEqualOrSubFolder((CStorageProviderRootsCache *)v13, a3, v13[6], &v15))) )
      {
        v7 = 1;
      }
    }
  }
  LOBYTE(v3) = v7 == 0;
  return v3;
}
