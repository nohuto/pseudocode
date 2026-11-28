/*
 * XREFs of ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802366E4
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x180236BD4 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007D0BC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800AB084 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BF114 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$StorageToastBackupReminderNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x1802332E4 (--$StorageToastBackupReminderNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEA.c)
 *     ??$StorageToastCloudConsentNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x180233434 (--$StorageToastCloudConsentNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKA.c)
 *     ??$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x18023362C (--$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWD.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180235AA4 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180236CB0 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18023854C (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x180239028 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 */

void __fastcall CLowDiskSpaceUI::_DoNotificationUI(CLowDiskSpaceUI *this)
{
  CLowDiskSpaceUI *v2; // rcx
  int *v3; // r14
  unsigned int v4; // ebx
  int v5; // ecx
  int FILETIME; // eax
  CLowDiskSpaceUI *v7; // rcx
  int v8; // eax
  CLowDiskSpaceUI *v9; // rcx
  LSTATUS DWORD; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-49h] BYREF
  unsigned int v12; // [rsp+B8h] [rbp+27h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+2Fh] BYREF
  struct _FILETIME v14; // [rsp+C8h] [rbp+37h] BYREF

  *((_DWORD *)this + 9) = 0;
  if ( *((_DWORD *)this + 10) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( SHRegGetFILETIME(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
           L"LastInstallTimeLowStorageNotify",
           &SystemTimeAsFileTime) < 0
      || CLowDiskSpaceUI::_DurationFromNow(v2, &SystemTimeAsFileTime) >= 0xC92A69C000LL )
    {
      CoInitializeEx(0LL, 6u);
      v3 = (int *)((char *)this + 32);
      v4 = 1;
      v5 = *((_DWORD *)this + 8);
      if ( (unsigned int)(v5 - 6) <= 1 )
      {
        v12 = 0;
        v14.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, v5 != 6);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        _RegSetKeyValueWithSDDL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"LastInstallTimeLowStorageNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        if ( *v3 == 6 )
        {
          if ( SHRegGetDWORD(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                 L"NumWinOldLowStorageNotify",
                 &v12) >= 0 )
            v4 = v12 + 1;
          v12 = v4;
          SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
            L"NumWinOldLowStorageNotify",
            v4);
        }
        Shell32LoggingTelemetry::WinOldLowStorageNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
          (char *)&v12,
          (int *)this + 8,
          (int *)&v14);
      }
      else if ( v5 == 8 )
      {
        v12 = 0;
        v14.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, 4LL);
        if ( (v14.dwLowDateTime & 0x80000000) == 0 )
        {
          if ( SHRegGetDWORD(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                 L"CloudConsentToastCount",
                 &v12) >= 0 )
            v4 = v12 + 1;
          v12 = v4;
          v14.dwLowDateTime = SHRegSetDWORD(
                                HKEY_CURRENT_USER,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                                L"CloudConsentToastCount",
                                v4);
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        _RegSetKeyValueWithSDDL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"LastInstallTimeLowStorageNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        Shell32LoggingTelemetry::StorageToastCloudConsentNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
          (char *)&v12,
          (int *)this + 8,
          (int *)&v14);
      }
      else if ( v5 == 9 )
      {
        v12 = 0;
        v14.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, 5LL);
        if ( (v14.dwLowDateTime & 0x80000000) == 0 )
        {
          if ( SHRegGetDWORD(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                 L"BackupReminderToastCount",
                 &v12) >= 0 )
            v4 = v12 + 1;
          v12 = v4;
          v14.dwLowDateTime = SHRegSetDWORD(
                                HKEY_CURRENT_USER,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                                L"BackupReminderToastCount",
                                v4);
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        _RegSetKeyValueWithSDDL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"LastInstallTimeLowStorageNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        _RegSetKeyValueWithSDDL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
          L"LastTimeBackupReminderNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        Shell32LoggingTelemetry::StorageToastBackupReminderNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
          (char *)&v12,
          v3,
          (int *)&v14);
      }
      else if ( v5 <= 3 )
      {
        FILETIME = SHRegGetFILETIME(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                     L"LastSilentDiskCleanupTime",
                     &v14);
        v7 = (CLowDiskSpaceUI *)(FILETIME + 0x80000000);
        if ( (int)v7 < 0 || FILETIME == -2147024894 )
        {
          if ( CLowDiskSpaceUI::_DurationFromNow(v7, &v14) <= 0xC92A69C000LL )
          {
            v8 = SHRegGetFILETIME(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                   L"LastDialogDisplayTime",
                   (struct _FILETIME *)((char *)this + 52));
            v9 = (CLowDiskSpaceUI *)(v8 + 0x80000000);
            if ( ((int)v9 < 0 || v8 == -2147024894)
              && CLowDiskSpaceUI::_DurationFromNow(v9, (const struct _FILETIME *)((char *)this + 52)) > 0xC92A69C000LL )
            {
              DWORD = SHRegGetDWORD(
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                        L"DialogDisplayCount",
                        (unsigned int *)this + 20);
              if ( (int)(DWORD + 0x80000000) < 0 || DWORD == -2147024894 )
              {
                if ( *((_DWORD *)this + 20) >= 3u )
                {
                  WinSqmIncrementDWORD(0LL, 12778LL, 1LL);
                }
                else
                {
                  pExecInfo.hwnd = 0LL;
                  pExecInfo.lpVerb = 0LL;
                  pExecInfo.lpDirectory = 0LL;
                  pExecInfo.lpFile = L"%SystemRoot%\\System32\\CloudNotifications.exe";
                  pExecInfo.lpParameters = L"/lowstorage";
                  pExecInfo.cbSize = 112;
                  pExecInfo.fMask = 1536;
                  pExecInfo.nShow = 1;
                  memset(&pExecInfo.hInstApp, 0, 56);
                  ShellExecuteExW(&pExecInfo);
                  ++*((_DWORD *)this + 20);
                  GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 52));
                  _RegSetKeyValueWithSDDL(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                    L"LastDialogDisplayTime",
                    3u,
                    (BYTE *)this + 52,
                    8u);
                  SHRegSetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                    L"DialogDisplayCount",
                    *((_DWORD *)this + 20));
                }
              }
            }
          }
          else
          {
            CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait((CLowDiskSpaceUI *)0xC92A69C000LL);
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastSilentDiskCleanupTime",
              3u,
              (BYTE *)&SystemTimeAsFileTime,
              8u);
          }
        }
      }
      CoUninitialize();
    }
  }
}
