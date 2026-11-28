/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180213048
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180031604 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180031950 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800A2168 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A857C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x18020EFA4 (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180211DC4 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180212E0C (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x1802135EC (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        int *a4)
{
  char v6; // r12
  BOOL v7; // esi
  int ShouldExecuteStoragePolicies; // r15d
  DWORD dwLowDateTime; // ebx
  _SYSTEMTIME v13; // xmm0
  DWORD v14; // r15d
  char v15; // r15
  LSTATUS DWORD; // eax
  unsigned int v17; // ecx
  LONG v18; // eax
  unsigned int v19; // ecx
  CLowDiskSpaceUI *v20; // rcx
  char v21; // [rsp+40h] [rbp-59h] BYREF
  char v22; // [rsp+41h] [rbp-58h] BYREF
  _BYTE v23[2]; // [rsp+42h] [rbp-57h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-55h] BYREF
  int v25; // [rsp+48h] [rbp-51h] BYREF
  unsigned int v26; // [rsp+4Ch] [rbp-4Dh] BYREF
  FILETIME FileTime2; // [rsp+50h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-39h] BYREF
  int v30; // [rsp+64h] [rbp-35h] BYREF
  int v31; // [rsp+68h] [rbp-31h] BYREF
  __int64 v32; // [rsp+70h] [rbp-29h] BYREF
  int v33; // [rsp+78h] [rbp-21h]
  DWORD v34; // [rsp+7Ch] [rbp-1Dh]
  __int64 v35; // [rsp+80h] [rbp-19h]
  FILETIME FileTime1; // [rsp+88h] [rbp-11h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  SystemTimeAsFileTime.dwLowDateTime = 0;
  FileTime2.dwLowDateTime = 0;
  v6 = 0;
  v29 = 0;
  v26 = 0;
  v7 = 0;
  v24 = 0;
  v25 = 0;
  v23[0] = 0;
  ShouldExecuteStoragePolicies = CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(
                                   0LL,
                                   a2,
                                   a3,
                                   (unsigned int *)&SystemTimeAsFileTime,
                                   (int *)&FileTime2);
  v30 = a2.QuadPart >> 20;
  v31 = a3.QuadPart >> 20;
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AC,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  dwLowDateTime = FileTime2.dwLowDateTime;
  *a4 = 0;
  v25 = ShouldExecuteStoragePolicies;
  if ( ShouldExecuteStoragePolicies < 0 )
    v7 = dwLowDateTime == 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptinToastFired",
    &v29);
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptOutButtonClicked",
    &v26);
  GetSystemTime(&SystemTime);
  if ( SystemTime.wDay != *((_WORD *)this + 33) )
  {
    v13 = SystemTime;
    *((_DWORD *)this + 19) = 0;
    *(_SYSTEMTIME *)((char *)this + 60) = v13;
  }
  if ( ShouldExecuteStoragePolicies >= 0 )
  {
    v14 = SystemTimeAsFileTime.dwLowDateTime;
    v33 = 0;
    v34 = SystemTimeAsFileTime.dwLowDateTime;
    v35 = 8LL;
    v32 = 24LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastTrigger",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    v24 = 2;
    v25 = TriggerStoragePolicies(&v32);
    if ( v25 < 0 )
    {
      v6 = 1;
    }
    else
    {
      if ( v34 >= v14 )
      {
        v7 = 1;
LABEL_14:
        *a4 = 1;
LABEL_15:
        v15 = v24;
        goto LABEL_16;
      }
      v6 = 2;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastFailure",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    goto LABEL_14;
  }
  if ( !dwLowDateTime )
    goto LABEL_15;
  v15 = 3;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
         L"OptOutButtonClicked",
         &v26) >= 0
    && v26 )
  {
    goto LABEL_16;
  }
  SystemTimeAsFileTime.dwLowDateTime = 8;
  v15 = 6;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
            L"NumReminderToastNotify",
            &v24);
  v17 = v24;
  if ( DWORD < 0 )
    v17 = 0;
  v24 = v17;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         (LPDWORD)&SystemTimeAsFileTime) < 0
    || SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &FileTime2) < 0 )
  {
    v19 = v24;
  }
  else
  {
    v18 = CompareFileTime(&FileTime1, &FileTime2);
    v19 = v24;
    if ( v18 > 0 )
      v19 = 0;
    v24 = v19;
  }
  v23[0] = v19;
  if ( v19 >= 7
    || SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &FileTime2) >= 0
    && CLowDiskSpaceUI::_DurationFromNow(v20, &FileTime2) <= 0xC92A69C000LL )
  {
LABEL_16:
    if ( !v7 && *((int *)this + 19) >= 50 )
      return 0LL;
    goto LABEL_18;
  }
  v7 = 1;
  v15 = 7;
  v25 = CLowDiskSpaceUI::_DoStorageSenseToast();
  if ( v25 >= 0 )
  {
    GetSystemTimeAsFileTime(&FileTime2);
    _RegSetKeyValueWithSDDL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"LastInstallTimeLowStorageNotify",
      3u,
      (BYTE *)&FileTime2,
      8u);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumReminderToastNotify",
      ++v24);
    goto LABEL_16;
  }
  v6 = 7;
LABEL_18:
  ++*((_DWORD *)this + 19);
  v21 = v15;
  v22 = v6;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (__int64)&v29,
    (__int64)&v26,
    (__int64)&v31,
    (__int64)&v30,
    (__int64)&v25,
    (__int64)&v22,
    (__int64)&v21,
    (__int64)v23);
  return 0LL;
}
