/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x1801C73F4
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18006332C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x180063404 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180066FAC (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x1801C3A74 (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801C489C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1801C5E70 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1801C7168 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        int *a4)
{
  char v5; // r14
  char v6; // r13
  int v7; // r15d
  DWORD ShouldExecuteStoragePolicies; // eax
  _SYSTEMTIME v13; // xmm0
  LSTATUS DWORD; // eax
  unsigned int v15; // ecx
  LONG v16; // eax
  unsigned int v17; // ecx
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  char v20; // [rsp+40h] [rbp-59h] BYREF
  char v21; // [rsp+41h] [rbp-58h] BYREF
  _BYTE v22[2]; // [rsp+42h] [rbp-57h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-55h] BYREF
  int v24; // [rsp+48h] [rbp-51h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-49h] BYREF
  int v26; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v27; // [rsp+5Ch] [rbp-3Dh] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-39h] BYREF
  int v29; // [rsp+64h] [rbp-35h] BYREF
  int v30; // [rsp+68h] [rbp-31h] BYREF
  int v31; // [rsp+6Ch] [rbp-2Dh] BYREF
  __int64 v32; // [rsp+70h] [rbp-29h] BYREF
  int v33; // [rsp+78h] [rbp-21h]
  unsigned int v34; // [rsp+7Ch] [rbp-1Dh]
  __int64 v35; // [rsp+80h] [rbp-19h]
  FILETIME FileTime1; // [rsp+88h] [rbp-11h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v23 = 0;
  v24 = 0;
  v5 = 0;
  v31 = 0;
  v6 = 0;
  v27 = 0;
  v7 = 0;
  v26 = 0;
  v22[0] = 0;
  ShouldExecuteStoragePolicies = CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(this, a2, a3, &v23, &v24);
  v30 = a3.QuadPart >> 20;
  pcbData = ShouldExecuteStoragePolicies;
  v29 = a2.QuadPart >> 20;
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x244,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a4 = 0;
  GetSystemTime(&SystemTime);
  if ( SystemTime.wDay != *((_WORD *)this + 33) )
  {
    v13 = SystemTime;
    *((_DWORD *)this + 19) = 0;
    *(_SYSTEMTIME *)((char *)this + 60) = v13;
  }
  if ( (pcbData & 0x80000000) == 0 )
  {
    v32 = 24LL;
    v34 = v23;
    v33 = 0;
    v35 = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastTrigger",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    v6 = 2;
    v26 = TriggerStoragePolicies(&v32);
    if ( v26 < 0 )
    {
      v5 = 1;
    }
    else
    {
      if ( v34 >= v23 )
      {
        v7 = 1;
LABEL_12:
        *a4 = 1;
        goto LABEL_30;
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
    goto LABEL_12;
  }
  if ( v24 )
  {
    v6 = 3;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
           L"OptOutButtonClicked",
           &v27) < 0
      || !v27 )
    {
      pcbData = 8;
      v6 = 6;
      DWORD = SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"NumReminderToastNotify",
                &v23);
      v15 = v23;
      if ( DWORD < 0 )
        v15 = 0;
      v23 = v15;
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
        v17 = v23;
      }
      else
      {
        v16 = CompareFileTime(&FileTime1, &SystemTimeAsFileTime);
        v17 = v23;
        if ( v16 > 0 )
          v17 = 0;
        v23 = v17;
      }
      v22[0] = v17;
      if ( v17 < 7 )
      {
        if ( SHRegGetFILETIME(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
               L"LastInstallTimeLowStorageNotify",
               &SystemTimeAsFileTime) < 0
          || (v19 = CLowDiskSpaceUI::_DurationFromNow((CLowDiskSpaceUI *)v18, &SystemTimeAsFileTime),
              v18 = 864000000000LL,
              v19 > 0xC92A69C000LL) )
        {
          v7 = 1;
          v6 = 7;
          v26 = CLowDiskSpaceUI::_DoStorageSenseToast(v18, 2);
          if ( v26 < 0 )
          {
            v5 = 7;
            goto LABEL_32;
          }
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
            L"LastInstallTimeLowStorageNotify",
            3u,
            (BYTE *)&SystemTimeAsFileTime,
            8u);
          v24 = ++v23;
          _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
            L"NumReminderToastNotify",
            4u,
            (BYTE *)&v24,
            4u);
LABEL_30:
          if ( !v7 )
            goto LABEL_31;
LABEL_32:
          ++*((_DWORD *)this + 19);
          v20 = v6;
          v21 = v5;
          Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
            (__int64)&v31,
            (__int64)&v27,
            (__int64)&v30,
            (__int64)&v29,
            (__int64)&v26,
            (__int64)&v21,
            (__int64)&v20,
            (__int64)v22);
          return 0LL;
        }
      }
    }
  }
LABEL_31:
  if ( *((int *)this + 19) < 50 )
    goto LABEL_32;
  return 0LL;
}
