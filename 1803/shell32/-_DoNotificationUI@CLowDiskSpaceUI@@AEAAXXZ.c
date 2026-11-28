/*
 * XREFs of ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801C586C
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801C5DA4 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     SHGetFileInfoW @ 0x1800A7578 (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x1801C3B9C (--$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWD.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801C489C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1801C5E70 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1801C7168 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801C77B8 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     GetDiskCleanupPath @ 0x1801C7974 (GetDiskCleanupPath.c)
 *     LaunchDiskCleanup @ 0x1801C79DC (LaunchDiskCleanup.c)
 */

void __fastcall CLowDiskSpaceUI::_DoNotificationUI(CLowDiskSpaceUI *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  int FILETIME; // eax
  CLowDiskSpaceUI *v5; // rcx
  int v6; // eax
  CLowDiskSpaceUI *v7; // rcx
  LSTATUS DWORD; // eax
  __int64 v9; // rdx
  const unsigned __int16 *v10; // rbx
  UINT v11; // r9d
  int DiskCleanupPath; // esi
  UINT v13; // edx
  int v14; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v16; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+2F0h] [rbp+1F0h] BYREF
  struct _FILETIME ppv; // [rsp+2F8h] [rbp+1F8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+300h] [rbp+200h] BYREF
  _FILETIME v21; // [rsp+308h] [rbp+208h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Buffer[256]; // [rsp+390h] [rbp+290h] BYREF
  unsigned __int16 v24[256]; // [rsp+590h] [rbp+490h] BYREF

  *((_DWORD *)this + 9) = 0;
  CoInitializeEx(0LL, 6u);
  v2 = *((unsigned int *)this + 8);
  if ( *((_DWORD *)this + 10) )
  {
    v3 = 1;
    if ( (unsigned int)(v2 - 6) <= 1 )
    {
      v18 = 0;
      ppv.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(v2, (_DWORD)v2 != 6);
      GetSystemTimeAsFileTime(&v21);
      _RegSetKeyValue(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"LastInstallTimeLowStorageNotify",
        3u,
        (BYTE *)&v21,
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
        SystemTimeAsFileTime.dwLowDateTime = v3;
        _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"NumWinOldLowStorageNotify",
          4u,
          (BYTE *)&SystemTimeAsFileTime,
          4u);
      }
      Shell32LoggingTelemetry::WinOldLowStorageNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
        (char *)&v18,
        (int *)this + 8,
        (__int64)&ppv);
    }
    else
    {
      FILETIME = SHRegGetFILETIME(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                   L"LastSilentDiskCleanupTime",
                   &ppv);
      v5 = (CLowDiskSpaceUI *)(FILETIME + 0x80000000);
      if ( (int)v5 < 0 || FILETIME == -2147024894 )
      {
        if ( CLowDiskSpaceUI::_DurationFromNow(v5, &ppv) > 0xC92A69C000LL )
        {
          CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait((CLowDiskSpaceUI *)0xC92A69C000LL);
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
            L"LastSilentDiskCleanupTime",
            3u,
            (BYTE *)&SystemTimeAsFileTime,
            8u);
          goto LABEL_38;
        }
        v6 = SHRegGetFILETIME(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
               L"LastDialogDisplayTime",
               (struct _FILETIME *)((char *)this + 52));
        v7 = (CLowDiskSpaceUI *)(v6 + 0x80000000);
        if ( (((unsigned int)v7 & 0x80000000) != 0 || v6 == -2147024894)
          && CLowDiskSpaceUI::_DurationFromNow(v7, (const struct _FILETIME *)((char *)this + 52)) > 0xC92A69C000LL )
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
              _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"LastDialogDisplayTime",
                3u,
                (BYTE *)this + 52,
                8u);
              v18 = *((_DWORD *)this + 20);
              _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"DialogDisplayCount",
                4u,
                (BYTE *)&v18,
                4u);
              goto LABEL_38;
            }
            v9 = 12778LL;
            goto LABEL_37;
          }
        }
      }
    }
  }
  else
  {
    v10 = (const unsigned __int16 *)&unk_18054F510;
    while ( *(_DWORD *)v10 != (_DWORD)v2 )
    {
      v10 += 18;
      if ( v10 == L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking" )
      {
        v10 = 0LL;
        break;
      }
    }
    if ( v10 && *(int *)v10 <= 2 )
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
        StringCchPrintfW(v24, 256LL, Buffer, psfi.szDisplayName);
        (*(void (__fastcall **)(struct _FILETIME, HICON, SHELLEXECUTEINFOW *))(**(_QWORD **)&ppv + 40LL))(
          ppv,
          psfi.hIcon,
          &pExecInfo);
        (*(void (__fastcall **)(struct _FILETIME, _QWORD, _QWORD, _QWORD))(**(_QWORD **)&ppv + 32LL))(
          ppv,
          (unsigned int)(1000 * *((_DWORD *)v10 + 5)),
          (unsigned int)(1000 * *((_DWORD *)v10 + 6)),
          *((unsigned int *)v10 + 7));
        (*(void (__fastcall **)(struct _FILETIME, SHELLEXECUTEINFOW *, unsigned __int16 *, __int64))(**(_QWORD **)&ppv + 24LL))(
          ppv,
          &pExecInfo,
          v24,
          1LL);
        v14 = (*(__int64 (__fastcall **)(struct _FILETIME, CLowDiskSpaceUI *, __int64))(**(_QWORD **)&ppv + 48LL))(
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
        (*(void (__fastcall **)(struct _FILETIME))(**(_QWORD **)&ppv + 16LL))(ppv);
      }
      v9 = 12779LL;
LABEL_37:
      WinSqmIncrementDWORD(0LL, v9, 1LL);
    }
  }
LABEL_38:
  CoUninitialize();
}
