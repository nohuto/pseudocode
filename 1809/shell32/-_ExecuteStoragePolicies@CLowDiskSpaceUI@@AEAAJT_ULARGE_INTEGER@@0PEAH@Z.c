/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x18020FAD0
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180060F5C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180061230 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x18020BB3C (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x18020E848 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18020F890 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x180210090 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        int *a4)
{
  char v5; // r12
  BOOL v6; // esi
  int ShouldExecuteStoragePolicies; // r15d
  unsigned int v12; // ebx
  _SYSTEMTIME v13; // xmm0
  DWORD v14; // edi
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
  DWORD pcbData; // [rsp+50h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-31h] BYREF
  int v31; // [rsp+6Ch] [rbp-2Dh] BYREF
  int v32; // [rsp+70h] [rbp-29h] BYREF
  __int64 v33; // [rsp+78h] [rbp-21h] BYREF
  int v34; // [rsp+80h] [rbp-19h]
  DWORD v35; // [rsp+84h] [rbp-15h]
  __int64 v36; // [rsp+88h] [rbp-11h]
  FILETIME FileTime1; // [rsp+90h] [rbp-9h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  pcbData = 0;
  v24 = 0;
  v5 = 0;
  v30 = 0;
  v6 = 0;
  v26 = 0;
  v29 = 0;
  v25 = 0;
  v23[0] = 0;
  ShouldExecuteStoragePolicies = CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(this, a2, a3, &pcbData, (int *)&v24);
  v31 = a2.QuadPart >> 20;
  v32 = a3.QuadPart >> 20;
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      646LL,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v12 = v24;
  *a4 = 0;
  v25 = ShouldExecuteStoragePolicies;
  if ( ShouldExecuteStoragePolicies < 0 )
    v6 = v12 == 0;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
    L"OptinToastFired",
    &v30);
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
    v33 = 24LL;
    v34 = 0;
    v14 = pcbData;
    v36 = 0LL;
    v35 = pcbData;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastTrigger",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    v15 = 2;
    v25 = TriggerStoragePolicies(&v33);
    if ( v25 < 0 )
    {
      v5 = 1;
    }
    else
    {
      if ( v35 >= v14 )
      {
        v6 = 1;
LABEL_14:
        *a4 = 1;
        goto LABEL_33;
      }
      v5 = 2;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastFailure",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    goto LABEL_14;
  }
  if ( !v12 )
  {
    v15 = v29;
    goto LABEL_33;
  }
  v15 = 3;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
         L"OptOutButtonClicked",
         &v26) >= 0
    && v26 )
  {
    goto LABEL_33;
  }
  pcbData = 8;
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
         &pcbData) < 0
    || SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &SystemTimeAsFileTime) < 0 )
  {
    v19 = v24;
  }
  else
  {
    v18 = CompareFileTime(&FileTime1, &SystemTimeAsFileTime);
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
         &SystemTimeAsFileTime) >= 0
    && CLowDiskSpaceUI::_DurationFromNow(v20, &SystemTimeAsFileTime) <= 0xC92A69C000LL )
  {
LABEL_33:
    if ( !v6 && *((int *)this + 19) >= 50 )
      return 0LL;
    goto LABEL_35;
  }
  v6 = 1;
  v15 = 7;
  v25 = CLowDiskSpaceUI::_DoStorageSenseToast();
  if ( v25 >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"LastInstallTimeLowStorageNotify",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    v29 = ++v24;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumReminderToastNotify",
      4u,
      (BYTE *)&v29,
      4u);
    goto LABEL_33;
  }
  v5 = 7;
LABEL_35:
  ++*((_DWORD *)this + 19);
  v21 = v15;
  v22 = v5;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (__int64)&v30,
    (__int64)&v26,
    (__int64)&v32,
    (__int64)&v31,
    (__int64)&v25,
    (__int64)&v22,
    (__int64)&v21,
    (__int64)v23);
  return 0LL;
}
