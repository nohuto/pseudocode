/*
 * XREFs of ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x18014F650
 * Callers:
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004C2E0 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x18036ED90 (-DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180091520 (PathComparePaths.c)
 *     ?SkipExtendedLengthDosDevicePathPrefix@@YAPEBGPEBG@Z @ 0x180374768 (-SkipExtendedLengthDosDevicePathPrefix@@YAPEBGPEBG@Z.c)
 */

bool __fastcall CStorageProviderRootsCache::_PathIsEqualOrSubFolder(
        CStorageProviderRootsCache *this,
        wchar_t *a2,
        wchar_t *a3,
        unsigned int *a4)
{
  const WCHAR *v6; // rbx
  WCHAR *v7; // rax
  unsigned int v8; // eax

  v6 = SkipExtendedLengthDosDevicePathPrefix(a3);
  v7 = (WCHAR *)SkipExtendedLengthDosDevicePathPrefix(a2);
  v8 = PathComparePaths(v7, v6);
  *a4 = v8;
  return (v8 & 0xE) != 0;
}
