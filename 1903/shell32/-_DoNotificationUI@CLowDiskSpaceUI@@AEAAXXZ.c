/*
 * XREFs of ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180211784
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18002F660 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180031950 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 *     SHGetFileInfoW @ 0x1800407FC (SHGetFileInfoW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800A2168 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A857C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$StorageToastCloudConsentNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x18020F430 (--$StorageToastCloudConsentNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKA.c)
 *     ??$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x18020F510 (--$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWD.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180211DC4 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180212E0C (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x180213488 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     GetDiskCleanupPath @ 0x180213820 (GetDiskCleanupPath.c)
 *     LaunchDiskCleanup @ 0x180213894 (LaunchDiskCleanup.c)
 */

void __fastcall CLowDiskSpaceUI::_DoNotificationUI(CLowDiskSpaceUI *this)
{
  int v2; // ecx
  unsigned int v3; // edi
  int FILETIME; // eax
  CLowDiskSpaceUI *v5; // rcx
  int v6; // eax
  CLowDiskSpaceUI *v7; // rcx
  LSTATUS DWORD; // eax
  __int64 v9; // rdx
  int *v10; // rbx
  UINT v11; // r9d
  int DiskCleanupPath; // esi
  UINT v13; // edx
  int v14; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v16; // rcx
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+300h] [rbp+200h] BYREF
  _FILETIME ppv; // [rsp+308h] [rbp+208h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+310h] [rbp+210h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+320h] [rbp+220h] BYREF
  WCHAR Buffer[256]; // [rsp+3A0h] [rbp+2A0h] BYREF
  unsigned __int16 v23[256]; // [rsp+5A0h] [rbp+4A0h] BYREF

  *((_DWORD *)this + 9) = 0;
  CoInitializeEx(0LL, 6u);
  v2 = *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 10) )
  {
    v3 = 1;
    if ( (unsigned int)(v2 - 6) <= 1 )
    {
      v18 = 0;
      ppv.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, v2 != 6);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      _RegSetKeyValueWithSDDL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"LastInstallTimeLowStorageNotify",
        3u,
        (BYTE *)&SystemTimeAsFileTime,
        8u);
      if ( *((_DWORD *)this + 8) == 6 )
      {
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
               L"NumWinOldLowStorageNotify",
               &v18) >= 0 )
          v3 = v18 + 1;
        v18 = v3;
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"NumWinOldLowStorageNotify",
          v3);
      }
      Shell32LoggingTelemetry::WinOldLowStorageNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
        (char *)&v18,
        (int *)this + 8,
        (__int64)&ppv);
    }
    else
    {
      if ( v2 == 8 )
      {
        v18 = 0;
        ppv.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(this, 4LL);
        if ( (ppv.dwLowDateTime & 0x80000000) == 0 )
        {
          if ( SHRegGetDWORD(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                 L"CloudConsentToastCount",
                 &v18) >= 0 )
            v3 = v18 + 1;
          v18 = v3;
          ppv.dwLowDateTime = SHRegSetDWORD(
                                HKEY_CURRENT_USER,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                                L"CloudConsentToastCount",
                                v3);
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
          (char *)&v18,
          (int *)this + 8,
          (__int64)&ppv);
        goto LABEL_44;
      }
      if ( v2 <= 3 )
      {
        FILETIME = SHRegGetFILETIME(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                     L"LastSilentDiskCleanupTime",
                     &SystemTimeAsFileTime);
        v5 = (CLowDiskSpaceUI *)(FILETIME + 0x80000000);
        if ( (int)v5 < 0 || FILETIME == -2147024894 )
        {
          if ( CLowDiskSpaceUI::_DurationFromNow(v5, &SystemTimeAsFileTime) > 0xC92A69C000LL )
          {
            CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait((CLowDiskSpaceUI *)0xC92A69C000LL);
            GetSystemTimeAsFileTime(&ppv);
            _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastSilentDiskCleanupTime",
              3u,
              (BYTE *)&ppv,
              8u);
            goto LABEL_44;
          }
          v6 = SHRegGetFILETIME(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                 L"LastDialogDisplayTime",
                 (struct _FILETIME *)((char *)this + 52));
          v7 = (CLowDiskSpaceUI *)(v6 + 0x80000000);
          if ( ((int)v7 < 0 || v6 == -2147024894)
            && CLowDiskSpaceUI::_DurationFromNow(v7, (const struct _FILETIME *)((char *)this + 52)) > 0xC92A69C000LL )
          {
            DWORD = SHRegGetDWORD(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                      L"DialogDisplayCount",
                      (unsigned int *)this + 20);
            if ( (int)(DWORD + 0x80000000) < 0 || DWORD == -2147024894 )
            {
              if ( *((_DWORD *)this + 20) < 3u )
              {
                pExecInfo.hwnd = 0LL;
                pExecInfo.lpVerb = 0LL;
                pExecInfo.lpDirectory = 0LL;
                pExecInfo.lpFile = L"%SystemRoot%\\System32\\CloudNotifications.exe";
                pExecInfo.cbSize = 112;
                pExecInfo.fMask = 1536;
                pExecInfo.lpParameters = L"/lowstorage";
                pExecInfo.nShow = 1;
                memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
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
                goto LABEL_44;
              }
              v9 = 12778LL;
LABEL_43:
              WinSqmIncrementDWORD(0LL, v9, 1LL);
            }
          }
        }
      }
    }
  }
  else
  {
    v10 = (int *)&unk_1805C96E0;
    while ( *v10 != v2 )
    {
      v10 += 9;
      if ( v10 == (int *)&unk_1805C9824 )
      {
        v10 = 0LL;
        break;
      }
    }
    if ( v10 && *v10 <= 2 )
    {
      if ( CoCreateInstance(
             &CLSID_UserNotification,
             0LL,
             5u,
             &GUID_ba9711ba_5893_4787_a7e1_41277151550b,
             (LPVOID *)&ppv) >= 0 )
      {
        memset_0(&psfi, 0, sizeof(psfi));
        SHGetFileInfoW((LPCWSTR)this + 6, 0x10u, &psfi, v11, 0x331u);
        DiskCleanupPath = GetDiskCleanupPath(0LL, 0LL);
        LoadStringW(g_hinst, 0x2604u, (LPWSTR)&pExecInfo, 64);
        v13 = 9731;
        if ( !DiskCleanupPath )
          v13 = 9736;
        LoadStringW(g_hinst, v13, Buffer, 256);
        StringCchPrintfW(v23, 256LL, Buffer, psfi.szDisplayName);
        (*(void (__fastcall **)(_FILETIME, HICON, SHELLEXECUTEINFOW *))(**(_QWORD **)&ppv + 40LL))(
          ppv,
          psfi.hIcon,
          &pExecInfo);
        (*(void (__fastcall **)(_FILETIME, _QWORD, _QWORD, _QWORD))(**(_QWORD **)&ppv + 32LL))(
          ppv,
          (unsigned int)(1000 * v10[5]),
          (unsigned int)(1000 * v10[6]),
          (unsigned int)v10[7]);
        (*(void (__fastcall **)(_FILETIME, SHELLEXECUTEINFOW *, unsigned __int16 *, __int64))(**(_QWORD **)&ppv + 24LL))(
          ppv,
          &pExecInfo,
          v23,
          1LL);
        v14 = (*(__int64 (__fastcall **)(_FILETIME, CLowDiskSpaceUI *, __int64))(**(_QWORD **)&ppv + 48LL))(
                ppv,
                this,
                1000LL);
        if ( psfi.hIcon )
          DestroyIcon(psfi.hIcon);
        if ( !v14 && DiskCleanupPath )
        {
          DriveNumberW = PathGetDriveNumberW((LPCWSTR)this + 6);
          LaunchDiskCleanup(v16, DriveNumberW, 8LL);
        }
        (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&ppv + 16LL))(ppv);
      }
      v9 = 12779LL;
      goto LABEL_43;
    }
  }
LABEL_44:
  CoUninitialize();
}
