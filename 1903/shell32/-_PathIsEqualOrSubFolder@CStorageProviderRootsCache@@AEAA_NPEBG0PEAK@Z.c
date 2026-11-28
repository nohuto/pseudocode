/*
 * XREFs of ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x1803DEA8C
 * Callers:
 *     ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803D7360 (-DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803DA9B4 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 * Callees:
 *     PathComparePaths @ 0x180092160 (PathComparePaths.c)
 *     ?SkipExtendedLengthDosDevicePathPrefix@@YAPEBGPEBG@Z @ 0x1803DE064 (-SkipExtendedLengthDosDevicePathPrefix@@YAPEBGPEBG@Z.c)
 */

bool __fastcall CStorageProviderRootsCache::_PathIsEqualOrSubFolder(
        CStorageProviderRootsCache *this,
        wchar_t *a2,
        wchar_t *a3,
        unsigned int *a4)
{
  wchar_t *v6; // rbx
  WCHAR *v7; // rax
  unsigned int v8; // eax

  v6 = SkipExtendedLengthDosDevicePathPrefix(a3);
  v7 = SkipExtendedLengthDosDevicePathPrefix(a2);
  v8 = PathComparePaths(v7, v6);
  *a4 = v8;
  return (v8 & 0xE) != 0;
}
