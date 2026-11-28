/*
 * XREFs of ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1801C5548
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800635B8 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801C489C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1801C7168 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     LUAIsUserUACAdmin @ 0x1804B8C74 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_CanShowStorageSenseToast(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  CLowDiskSpaceUI *v6; // rcx
  CLowDiskSpaceUI *v7; // rcx
  BYTE v8[8]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v10; // [rsp+54h] [rbp-B4h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-B0h] BYREF
  FILETIME FileTime2; // [rsp+60h] [rbp-A8h] BYREF
  FILETIME FileTime1; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+78h] [rbp-90h] BYREF

  v2 = 0;
  pcbData = 8;
  v9 = 0;
  v10 = 0;
  *(_DWORD *)v8 = 0;
  if ( a2 == 6 )
  {
    LUAIsUserUACAdmin(v8);
    if ( !*(_DWORD *)v8 )
      return 0LL;
    memset_0(pszPath, 0, 0x208uLL);
    if ( !*(_DWORD *)(a1 + 40)
      || (int)StringCchPrintfW(pszPath, 260LL, L"%c:\\Windows.old", *(unsigned __int16 *)(a1 + 12)) < 0
      || !PathFileExistsW(pszPath) )
    {
      return 0LL;
    }
  }
  else if ( a2 == 5 )
  {
    return SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"OptinToastFired",
             &v10) < 0
        || !v10;
  }
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || CLowDiskSpaceUI::_DurationFromNow(v6, &FileTime1) < 0x10C388D000LL )
  {
    return 0LL;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"NumWinOldLowStorageNotify",
         &v9) < 0 )
  {
LABEL_17:
    *(_DWORD *)v8 = 0;
    v9 = 0;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumWinOldLowStorageNotify",
      4u,
      v8,
      4u);
    return 1LL;
  }
  if ( SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &FileTime2) >= 0 )
  {
    if ( CLowDiskSpaceUI::_DurationFromNow(v7, &FileTime2) >= 0xC92A69C000LL )
    {
      if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
        goto LABEL_17;
      goto LABEL_18;
    }
    return 0LL;
  }
LABEL_18:
  if ( a2 == 7 || v9 < 7 )
    return 1;
  return v2;
}
