/*
 * XREFs of ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x180066AA0
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x18006E8C4 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x180045F74 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x18004D070 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004D2F0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18021239C (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     LUAIsUserUACAdmin @ 0x180535CB8 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_CanShowStorageSenseToast(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  CLowDiskSpaceUI *v5; // rcx
  CLowDiskSpaceUI *v7; // rcx
  CLowDiskSpaceUI *v8; // rcx
  int v9; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v10; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v11; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v12; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-B0h] BYREF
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
        || (int)StringCchPrintfW(pszPath, 0x104uLL, L"%c:\\Windows.old", *(unsigned __int16 *)(a1 + 12)) < 0
        || !PathFileExistsW(pszPath) )
      {
        return 0LL;
      }
      break;
    case 5:
      v9 = 0;
      return ((int)CLowDiskSpaceUI::_GetIsMDMConfigured((CLowDiskSpaceUI *)a1, L"AllowStorageSenseGlobal", &v9) < 0
           || !v9)
          && ((int)SHRegGetDWORD(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                     L"OptinToastFired",
                     &v11) < 0
           || !v11);
    case 8:
      v9 = 0;
      return ((int)CLowDiskSpaceUI::_GetIsMDMConfigured(
                     (CLowDiskSpaceUI *)a1,
                     L"ConfigStorageSenseCloudContentDehydrationThreshold",
                     &v9) < 0
           || !v9)
          && (SHRegGetFILETIME(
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
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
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
LABEL_36:
    v10 = 0;
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumWinOldLowStorageNotify",
      0);
    return 1LL;
  }
  if ( SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &FileTime2) < 0 )
    goto LABEL_21;
  if ( CLowDiskSpaceUI::_DurationFromNow(v8, &FileTime2) < 0xC92A69C000LL )
    return 0LL;
  if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
    goto LABEL_36;
LABEL_21:
  if ( a2 == 7 || v10 < 7 )
    return 1;
  return v2;
}
