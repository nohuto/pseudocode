/*
 * XREFs of sub_180239608 @ 0x180239608
 * Callers:
 *     sub_18006CFC0 @ 0x18006CFC0 (sub_18006CFC0.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_18006C998 @ 0x18006C998 (sub_18006C998.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6CC4 @ 0x1800B6CC4 (sub_1800B6CC4.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180233F60 @ 0x180233F60 (sub_180233F60.c)
 *     sub_180236844 @ 0x180236844 (sub_180236844.c)
 *     sub_180237A50 @ 0x180237A50 (sub_180237A50.c)
 *     sub_1802392EC @ 0x1802392EC (sub_1802392EC.c)
 */

__int64 __fastcall sub_180239608(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, FILETIME a4)
{
  char v4; // r13
  char v5; // r12
  BOOL v6; // esi
  int v10; // r15d
  BOOL v12; // ebx
  LSTATUS v13; // edi
  _SYSTEMTIME v14; // xmm0
  int StoragePolicySettings; // eax
  unsigned int v16; // edi
  LSTATUS v17; // eax
  unsigned int v18; // ecx
  LONG v19; // eax
  unsigned int v20; // ecx
  __int64 v21; // rcx
  char v22; // [rsp+40h] [rbp-59h] BYREF
  char v23; // [rsp+41h] [rbp-58h] BYREF
  char v24[2]; // [rsp+42h] [rbp-57h] BYREF
  int v25; // [rsp+44h] [rbp-55h] BYREF
  int v26; // [rsp+48h] [rbp-51h] BYREF
  int v27; // [rsp+4Ch] [rbp-4Dh] BYREF
  unsigned int v28; // [rsp+50h] [rbp-49h] BYREF
  BOOL v29; // [rsp+54h] [rbp-45h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-41h] BYREF
  int v31; // [rsp+60h] [rbp-39h] BYREF
  int v32; // [rsp+64h] [rbp-35h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-31h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp-29h] BYREF
  __int64 v35; // [rsp+78h] [rbp-21h] BYREF
  int v36; // [rsp+80h] [rbp-19h]
  unsigned int v37; // [rsp+84h] [rbp-15h]
  __int64 v38; // [rsp+88h] [rbp-11h]
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp-9h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  FileTime1 = a4;
  v28 = 0;
  v29 = 0;
  v4 = 0;
  v32 = 0;
  v5 = 0;
  v31 = 0;
  v6 = 0;
  v22 = 0;
  v10 = sub_18006C998(a1, a2, a3, &v28, &v29);
  v27 = a3 >> 20;
  v26 = a2 >> 20;
  if ( !*(_QWORD *)&FileTime1 )
  {
    sub_18006CA9C((int)retaddr, 916, (int)"shell\\shell32\\lowdisk.cpp", -2147024809);
    return 2147942487LL;
  }
  *(_DWORD *)FileTime1.dwLowDateTime = 0;
  v12 = v29;
  v25 = v10;
  if ( v10 < 0 )
    v6 = !v29;
  v13 = sub_180068D9C(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"OptinToastFired",
          &v32);
  pcbData = sub_180068D9C(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
              L"OptOutButtonClicked",
              &v31);
  GetSystemTime(&SystemTime);
  if ( SystemTime.wDay != *(_WORD *)(a1 + 66) )
  {
    v14 = SystemTime;
    *(_DWORD *)(a1 + 76) = 0;
    *(_SYSTEMTIME *)(a1 + 60) = v14;
  }
  if ( v10 >= 0 )
  {
    v29 = 0;
    v36 = 0;
    v37 = v28;
    v38 = 8LL;
    v35 = 24LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    sub_1800B6CC4(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastTrigger",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    v5 = 2;
    v25 = TriggerStoragePolicies(&v35);
    StoragePolicySettings = GetStoragePolicySettings(11LL, 0LL, &v29);
    v16 = StoragePolicySettings;
    if ( StoragePolicySettings < 0 )
    {
      sub_18006CA9C((int)retaddr, 957, (int)"shell\\shell32\\lowdisk.cpp", StoragePolicySettings);
      return v16;
    }
    if ( v25 < 0 )
    {
      v4 = 1;
    }
    else
    {
      if ( v37 >= v28 || v29 )
      {
        v6 = 1;
LABEL_17:
        *(_DWORD *)FileTime1.dwLowDateTime = 1;
        goto LABEL_39;
      }
      v4 = 2;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    sub_1800B6CC4(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"StoragePoliciesLastFailure",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    goto LABEL_17;
  }
  if ( !v12 )
    goto LABEL_39;
  v29 = 0;
  v5 = 3;
  if ( (v13 < 0 || !v32)
    && (sub_180068D9C(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"StoragePoliciesNotified",
          &v29) < 0
     || !v29) )
  {
    goto LABEL_39;
  }
  if ( (pcbData & 0x80000000) == 0 && v31 )
    goto LABEL_39;
  pcbData = 8;
  v5 = 6;
  v17 = sub_180068D9C(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"NumReminderToastNotify",
          &v28);
  v18 = v28;
  if ( v17 < 0 )
    v18 = 0;
  v28 = v18;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || sub_180236844(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &SystemTimeAsFileTime) < 0 )
  {
    v20 = v28;
  }
  else
  {
    v19 = CompareFileTime(&FileTime1, &SystemTimeAsFileTime);
    v20 = v28;
    if ( v19 > 0 )
      v20 = 0;
    v28 = v20;
  }
  v22 = v20;
  if ( v20 >= 3
    || sub_180236844(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"LastInstallTimeLowStorageNotify",
         &SystemTimeAsFileTime) >= 0
    && sub_1802392EC(v21, (unsigned int *)&SystemTimeAsFileTime) <= 0x25B7F3D4000LL )
  {
LABEL_39:
    if ( !v6 && *(int *)(a1 + 76) >= 50 )
      return 0LL;
    goto LABEL_41;
  }
  v6 = 1;
  v5 = 7;
  v25 = sub_180237A50(a1, 2);
  if ( v25 >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    sub_1800B6CC4(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"LastInstallTimeLowStorageNotify",
      3u,
      (BYTE *)&SystemTimeAsFileTime,
      8u);
    sub_1800C9634(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumReminderToastNotify",
      ++v28);
    goto LABEL_39;
  }
  v4 = 7;
LABEL_41:
  ++*(_DWORD *)(a1 + 76);
  v23 = v5;
  v24[0] = v4;
  sub_180233F60(&v32, &v31, &v27, &v26, &v25, v24, &v23, &v22);
  return 0LL;
}
