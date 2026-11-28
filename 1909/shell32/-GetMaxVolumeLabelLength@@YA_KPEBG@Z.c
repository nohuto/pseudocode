/*
 * XREFs of ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1801FB3E0
 * Callers:
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1801FA7F4 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1801FBB54 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ @ 0x18024E920 (-GetMaxVolumeLabelLength@CMountPoint@@QEAA_KXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetMaxVolumeLabelLength(LPCWSTR pszStr2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( !StrCmpICW(L"NTFS", pszStr2) || !StrCmpICW(L"ReFS", pszStr2) )
    return 32LL;
  if ( !StrCmpICW(L"FAT", pszStr2) || !StrCmpICW(L"FAT32", pszStr2) || !StrCmpICW(L"EXFAT", pszStr2) )
    return 11LL;
  if ( !StrCmpICW(L"UDF", pszStr2) )
    return 16LL;
  return v2;
}
