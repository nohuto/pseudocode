/*
 * XREFs of ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x18006237C
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x180061070 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180061230 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18020F890 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     LUAIsUserUACAdmin @ 0x18053435C (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_CanShowStorageSenseToast(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  CLowDiskSpaceUI *v5; // rcx
  CLowDiskSpaceUI *v7; // rcx
  CLowDiskSpaceUI *v8; // rcx
  int v9; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v11; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v12; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v13; // [rsp+5Ch] [rbp-ACh] BYREF
  FILETIME FileTime2; // [rsp+60h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-A0h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp-98h] BYREF
  WCHAR pszPath[264]; // [rsp+78h] [rbp-90h] BYREF

  v2 = 0;
  pcbData = 8;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v9 = 0;
  switch ( a2 )
  {
    case 6:
      LUAIsUserUACAdmin(&v9);
      if ( !v9 )
        return 0LL;
      memset_0(pszPath, 0, 0x208uLL);
      if ( !*(_DWORD *)(a1 + 40)
        || (int)StringCchPrintfW(pszPath, 260LL, L"%c:\\Windows.old", *(unsigned __int16 *)(a1 + 12)) < 0
        || !PathFileExistsW(pszPath) )
      {
        return 0LL;
      }
      break;
    case 5:
      return (int)SHRegGetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                    L"OptinToastFired",
                    &v11) < 0
          || !v11;
    case 8:
      return (SHRegGetFILETIME(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"LastInstallTimeLowStorageNotify",
                &FileTime2) < 0
           || CLowDiskSpaceUI::_DurationFromNow(v5, &FileTime2) >= 0xC92A69C000LL)
          && ((int)SHRegGetDWORD(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                     L"CloudfilePolicyConsent",
                     &v12) < 0
           || !v12)
          && ((int)SHRegGetDWORD(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                     L"CloudConsentToastCount",
                     &v13) < 0
           || v13 < 3);
  }
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || CLowDiskSpaceUI::_DurationFromNow(v7, &FileTime1) < 0x10C388D000LL )
  {
    return 0LL;
  }
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"NumWinOldLowStorageNotify",
              &v10) < 0 )
  {
LABEL_18:
    v9 = 0;
    v10 = 0;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumWinOldLowStorageNotify",
      4u,
      &v9,
      4u);
    return 1LL;
  }
  if ( SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &FileTime2) >= 0 )
  {
    if ( CLowDiskSpaceUI::_DurationFromNow(v8, &FileTime2) >= 0xC92A69C000LL )
    {
      if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
        goto LABEL_18;
      goto LABEL_28;
    }
    return 0LL;
  }
LABEL_28:
  if ( a2 == 7 || v10 < 7 )
    return 1;
  return v2;
}
