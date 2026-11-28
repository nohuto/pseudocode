/*
 * XREFs of ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18024A0D0
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18024A628 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x18024E840 (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x18036A548 (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z @ 0x18036B73C (-_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x1803DE48C (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x18041FE10 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 *     ?SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z @ 0x1804318E0 (-SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z.c)
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x180470FA0 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall ResultFromWin32Handle(void *a1, void **a2)
{
  signed int result; // eax

  *a2 = a1;
  if ( a1 != (void *)-1LL )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
