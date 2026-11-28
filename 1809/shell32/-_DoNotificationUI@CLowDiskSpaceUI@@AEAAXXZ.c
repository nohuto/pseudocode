/*
 * XREFs of ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18020E1B4
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18009A3E0 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     SHGetFileInfoW @ 0x180052C4C (SHGetFileInfoW.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180061230 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$StorageToastCloudConsentNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x18020BFC8 (--$StorageToastCloudConsentNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKA.c)
 *     ??$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x18020C0A8 (--$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWD.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x18020E848 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18020F890 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x18020FF2C (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     GetDiskCleanupPath @ 0x1802102A4 (GetDiskCleanupPath.c)
 *     LaunchDiskCleanup @ 0x180210318 (LaunchDiskCleanup.c)
 */

void __fastcall CLowDiskSpaceUI::_DoNotificationUI(CLowDiskSpaceUI *this)
{
  int v2; // ecx
  unsigned int v3; // esi
  int v4; // eax
  int FILETIME; // eax
  CLowDiskSpaceUI *v6; // rcx
  int v7; // eax
  CLowDiskSpaceUI *v8; // rcx
  LSTATUS DWORD; // eax
  __int64 v10; // rdx
  int *v11; // rbx
  UINT v12; // r9d
  int DiskCleanupPath; // edi
  UINT v14; // edx
  int v15; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v17; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v20; // [rsp+2F4h] [rbp+1F4h] BYREF
  _FILETIME ppv; // [rsp+2F8h] [rbp+1F8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+300h] [rbp+200h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Buffer[256]; // [rsp+390h] [rbp+290h] BYREF
  unsigned __int16 v25[256]; // [rsp+590h] [rbp+490h] BYREF

  *((_DWORD *)this + 9) = 0;
  CoInitializeEx(0LL, 6u);
  v2 = *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 10) )
  {
    v3 = 1;
    if ( (unsigned int)(v2 - 6) <= 1 )
    {
      v19 = 0;
      v20 = CLowDiskSpaceUI::_DoStorageSenseToast(this, v2 != 6);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      _RegSetKeyValue(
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
               &v19) >= 0 )
          v3 = v19 + 1;
        v19 = v3;
        ppv.dwLowDateTime = v3;
        _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"NumWinOldLowStorageNotify",
          4u,
          (BYTE *)&ppv,
          4u);
      }
      Shell32LoggingTelemetry::WinOldLowStorageNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
        (char *)&v19,
        (int *)this + 8,
        (__int64)&v20);
    }
    else
    {
      if ( v2 == 8 )
      {
        v19 = 0;
        v20 = CLowDiskSpaceUI::_DoStorageSenseToast(this, 4LL);
        if ( v20 >= 0 )
        {
          if ( SHRegGetDWORD(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                 L"CloudConsentToastCount",
                 &v19) >= 0 )
            v3 = v19 + 1;
          v19 = v3;
          ppv.dwLowDateTime = v3;
          v4 = _RegSetKeyValue(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                 L"CloudConsentToastCount",
                 4u,
                 (BYTE *)&ppv,
                 4u);
          if ( v4 > 0 )
            v4 = (unsigned __int16)v4 | 0x80070000;
          v20 = v4;
        }
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"LastInstallTimeLowStorageNotify",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        Shell32LoggingTelemetry::StorageToastCloudConsentNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
          (char *)&v19,
          (int *)this + 8,
          (__int64)&v20);
        goto LABEL_47;
      }
      if ( v2 <= 3 )
      {
        FILETIME = SHRegGetFILETIME(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                     L"LastSilentDiskCleanupTime",
                     &SystemTimeAsFileTime);
        v6 = (CLowDiskSpaceUI *)(FILETIME + 0x80000000);
        if ( (int)v6 < 0 || FILETIME == -2147024894 )
        {
          if ( CLowDiskSpaceUI::_DurationFromNow(v6, &SystemTimeAsFileTime) > 0xC92A69C000LL )
          {
            CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait((CLowDiskSpaceUI *)0xC92A69C000LL);
            GetSystemTimeAsFileTime(&ppv);
            _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastSilentDiskCleanupTime",
              3u,
              (BYTE *)&ppv,
              8u);
            goto LABEL_47;
          }
          v7 = SHRegGetFILETIME(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                 L"LastDialogDisplayTime",
                 (struct _FILETIME *)((char *)this + 52));
          v8 = (CLowDiskSpaceUI *)(v7 + 0x80000000);
          if ( (((unsigned int)v8 & 0x80000000) != 0 || v7 == -2147024894)
            && CLowDiskSpaceUI::_DurationFromNow(v8, (const struct _FILETIME *)((char *)this + 52)) > 0xC92A69C000LL )
          {
            DWORD = SHRegGetDWORD(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                      L"DialogDisplayCount",
                      (unsigned int *)this + 20);
            if ( ((DWORD + 0x80000000) & 0x80000000) != 0 || DWORD == -2147024894 )
            {
              if ( *((_DWORD *)this + 20) < 3u )
              {
                pExecInfo.hwnd = 0LL;
                pExecInfo.lpFile = L"%SystemRoot%\\System32\\CloudNotifications.exe";
                pExecInfo.lpVerb = 0LL;
                pExecInfo.lpDirectory = 0LL;
                pExecInfo.lpParameters = L"/lowstorage";
                pExecInfo.cbSize = 112;
                pExecInfo.fMask = 1536;
                pExecInfo.nShow = 1;
                memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
                ShellExecuteExW(&pExecInfo);
                ++*((_DWORD *)this + 20);
                GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 52));
                _RegSetKeyValue(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastDialogDisplayTime",
                  3u,
                  (BYTE *)this + 52,
                  8u);
                ppv.dwLowDateTime = *((_DWORD *)this + 20);
                _RegSetKeyValue(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"DialogDisplayCount",
                  4u,
                  (BYTE *)&ppv,
                  4u);
                goto LABEL_47;
              }
              v10 = 12778LL;
              goto LABEL_46;
            }
          }
        }
      }
    }
  }
  else
  {
    v11 = (int *)&unk_1805C8400;
    while ( *v11 != v2 )
    {
      v11 += 9;
      if ( v11 == (int *)&unk_1805C8544 )
      {
        v11 = 0LL;
        break;
      }
    }
    if ( v11 && *v11 <= 2 )
    {
      if ( CoCreateInstance(
             &CLSID_UserNotification,
             0LL,
             5u,
             &GUID_ba9711ba_5893_4787_a7e1_41277151550b,
             (LPVOID *)&ppv) >= 0 )
      {
        memset_0(&psfi, 0, sizeof(psfi));
        SHGetFileInfoW((LPCWSTR)this + 6, 0x10u, &psfi, v12, 0x331u);
        DiskCleanupPath = GetDiskCleanupPath(0LL, 0LL);
        LoadStringW(g_hinst, 0x2604u, (LPWSTR)&pExecInfo, 64);
        v14 = 9731;
        if ( !DiskCleanupPath )
          v14 = 9736;
        LoadStringW(g_hinst, v14, Buffer, 256);
        StringCchPrintfW(v25, 256LL, Buffer, psfi.szDisplayName);
        (*(void (__fastcall **)(_FILETIME, HICON, SHELLEXECUTEINFOW *))(**(_QWORD **)&ppv + 40LL))(
          ppv,
          psfi.hIcon,
          &pExecInfo);
        (*(void (__fastcall **)(_FILETIME, _QWORD, _QWORD, _QWORD))(**(_QWORD **)&ppv + 32LL))(
          ppv,
          (unsigned int)(1000 * v11[5]),
          (unsigned int)(1000 * v11[6]),
          (unsigned int)v11[7]);
        (*(void (__fastcall **)(_FILETIME, SHELLEXECUTEINFOW *, unsigned __int16 *, __int64))(**(_QWORD **)&ppv + 24LL))(
          ppv,
          &pExecInfo,
          v25,
          1LL);
        v15 = (*(__int64 (__fastcall **)(_FILETIME, CLowDiskSpaceUI *, __int64))(**(_QWORD **)&ppv + 48LL))(
                ppv,
                this,
                1000LL);
        if ( psfi.hIcon )
          DestroyIcon(psfi.hIcon);
        if ( !v15 && DiskCleanupPath )
        {
          DriveNumberW = PathGetDriveNumberW((LPCWSTR)this + 6);
          LaunchDiskCleanup(v17, DriveNumberW, 8LL);
        }
        (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&ppv + 16LL))(ppv);
      }
      v10 = 12779LL;
LABEL_46:
      WinSqmIncrementDWORD(0LL, v10, 1LL);
    }
  }
LABEL_47:
  CoUninitialize();
}
