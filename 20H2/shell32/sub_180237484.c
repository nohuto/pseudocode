/*
 * XREFs of sub_180237484 @ 0x180237484
 * Callers:
 *     sub_180237974 @ 0x180237974 (sub_180237974.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_1800B6CC4 @ 0x1800B6CC4 (sub_1800B6CC4.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180234084 @ 0x180234084 (sub_180234084.c)
 *     sub_1802341D4 @ 0x1802341D4 (sub_1802341D4.c)
 *     sub_1802343CC @ 0x1802343CC (sub_1802343CC.c)
 *     sub_180236844 @ 0x180236844 (sub_180236844.c)
 *     sub_180237A50 @ 0x180237A50 (sub_180237A50.c)
 *     sub_1802392EC @ 0x1802392EC (sub_1802392EC.c)
 *     sub_180239DC8 @ 0x180239DC8 (sub_180239DC8.c)
 */

void __fastcall sub_180237484(__int64 a1)
{
  __int64 v2; // rcx
  int *v3; // r14
  int v4; // ebx
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  LSTATUS v10; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-49h] BYREF
  int v12; // [rsp+B8h] [rbp+27h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+C8h] [rbp+37h] BYREF

  *(_DWORD *)(a1 + 36) = 0;
  if ( *(_DWORD *)(a1 + 40) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( sub_180236844(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
           L"LastInstallTimeLowStorageNotify",
           &SystemTimeAsFileTime) < 0
      || (unsigned __int64)sub_1802392EC(v2, &SystemTimeAsFileTime) >= 0xC92A69C000LL )
    {
      CoInitializeEx(0LL, 6u);
      v3 = (int *)(a1 + 32);
      v4 = 1;
      v5 = *(_DWORD *)(a1 + 32);
      if ( (unsigned int)(v5 - 6) <= 1 )
      {
        v12 = 0;
        LODWORD(v14) = sub_180237A50(a1, v5 != 6);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        sub_1800B6CC4(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"LastInstallTimeLowStorageNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        if ( *v3 == 6 )
        {
          if ( sub_180068D9C(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                 L"NumWinOldLowStorageNotify",
                 &v12) >= 0 )
            v4 = v12 + 1;
          v12 = v4;
          sub_1800C9634(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
            L"NumWinOldLowStorageNotify",
            v4);
        }
        sub_1802343CC((char *)&v12, (int *)(a1 + 32), (int *)&v14);
      }
      else if ( v5 == 8 )
      {
        v12 = 0;
        LODWORD(v14) = sub_180237A50(a1, 4LL);
        if ( (int)v14 >= 0 )
        {
          if ( sub_180068D9C(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                 L"CloudConsentToastCount",
                 &v12) >= 0 )
            v4 = v12 + 1;
          v12 = v4;
          LODWORD(v14) = sub_1800C9634(
                           HKEY_CURRENT_USER,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                           L"CloudConsentToastCount",
                           v4);
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        sub_1800B6CC4(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"LastInstallTimeLowStorageNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        sub_1802341D4((char *)&v12, (int *)(a1 + 32), (int *)&v14);
      }
      else if ( v5 == 9 )
      {
        v12 = 0;
        LODWORD(v14) = sub_180237A50(a1, 5LL);
        if ( (int)v14 >= 0 )
        {
          if ( sub_180068D9C(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                 L"BackupReminderToastCount",
                 &v12) >= 0 )
            v4 = v12 + 1;
          v12 = v4;
          LODWORD(v14) = sub_1800C9634(
                           HKEY_CURRENT_USER,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                           L"BackupReminderToastCount",
                           v4);
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        sub_1800B6CC4(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"LastInstallTimeLowStorageNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        sub_1800B6CC4(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
          L"LastTimeBackupReminderNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        sub_180234084((char *)&v12, v3, (int *)&v14);
      }
      else if ( v5 <= 3 )
      {
        v6 = sub_180236844(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
               L"LastSilentDiskCleanupTime",
               &v14);
        v7 = v6 + 0x80000000;
        if ( (int)v7 < 0 || v6 == -2147024894 )
        {
          if ( (unsigned __int64)sub_1802392EC(v7, &v14) <= 0xC92A69C000LL )
          {
            v8 = sub_180236844(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                   L"LastDialogDisplayTime",
                   (_QWORD *)(a1 + 52));
            v9 = v8 + 0x80000000;
            if ( ((int)v9 < 0 || v8 == -2147024894) && (unsigned __int64)sub_1802392EC(v9, a1 + 52) > 0xC92A69C000LL )
            {
              v10 = sub_180068D9C(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                      L"DialogDisplayCount",
                      (void *)(a1 + 80));
              if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024894 )
              {
                if ( *(_DWORD *)(a1 + 80) >= 3u )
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
                  ++*(_DWORD *)(a1 + 80);
                  GetSystemTimeAsFileTime((LPFILETIME)(a1 + 52));
                  sub_1800B6CC4(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                    L"LastDialogDisplayTime",
                    3u,
                    (BYTE *)(a1 + 52),
                    8u);
                  sub_1800C9634(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                    L"DialogDisplayCount",
                    *(_DWORD *)(a1 + 80));
                }
              }
            }
          }
          else
          {
            sub_180239DC8();
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            sub_1800B6CC4(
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
