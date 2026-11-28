/*
 * XREFs of GetVolumeFlags @ 0x18024F138
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18030C24C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x18030C950 (-_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AEAA_NAEBV-$ComPtr@UIShellItemArray@@@W.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180336A4C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803446FC (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_GetVolumeLimit@@YA_KPEBG@Z @ 0x1804242E8 (-_GetVolumeLimit@@YA_KPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     PathGetMountPointFromPath @ 0x180213684 (PathGetMountPointFromPath.c)
 */

__int64 __fastcall GetVolumeFlags(char *a1, LPWSTR lpFileSystemNameBuffer, DWORD nFileSystemNameSize)
{
  BOOL VolumeInformationW; // eax
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-238h] BYREF

  FileSystemFlags[0] = 0;
  if ( !(unsigned int)PathGetMountPointFromPath((unsigned __int16 *)a1, (char *)pszPath) )
  {
    StringCchCopyW((char *)pszPath, 261LL, a1);
    PathStripToRootW(pszPath);
  }
  if ( PathCchAddBackslash(pszPath, 0x105uLL) < 0 )
    return FileSystemFlags[0];
  if ( lpFileSystemNameBuffer )
    *lpFileSystemNameBuffer = 0;
  VolumeInformationW = GetVolumeInformationW(
                         pszPath,
                         0LL,
                         0,
                         0LL,
                         0LL,
                         FileSystemFlags,
                         lpFileSystemNameBuffer,
                         nFileSystemNameSize);
  return VolumeInformationW ? FileSystemFlags[0] : 0;
}
