/*
 * XREFs of sub_180235810 @ 0x180235810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021D7B0 @ 0x18021D7B0 (sub_18021D7B0.c)
 *     sub_180233ABC @ 0x180233ABC (sub_180233ABC.c)
 *     sub_180233B44 @ 0x180233B44 (sub_180233B44.c)
 *     sub_180233E40 @ 0x180233E40 (sub_180233E40.c)
 *     sub_180233ED4 @ 0x180233ED4 (sub_180233ED4.c)
 *     sub_18023412C @ 0x18023412C (sub_18023412C.c)
 *     sub_180234EF0 @ 0x180234EF0 (sub_180234EF0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_15 @ 0x1802351D4 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_15.c)
 *     sub_180236978 @ 0x180236978 (sub_180236978.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall sub_180235810(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 v4; // rcx
  const WCHAR *v5; // r8
  const WCHAR *v6; // rdx
  int v7; // edi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, LPVOID *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, LPVOID, __int64 *); // rdi
  char v12; // bl
  HRESULT v14; // ebx
  int v15; // eax
  int v16; // esi
  LPVOID v17; // rbx
  __int64 (__fastcall *v18)(LPVOID, __int64, __int64 *); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64, __int64 *); // rdi
  char v21; // bl
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h]
  HSTRING_HEADER v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  HSTRING_HEADER v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+88h] [rbp-78h]
  _QWORD v28[40]; // [rsp+90h] [rbp-70h] BYREF
  HRESULT v29; // [rsp+1D0h] [rbp+D0h] BYREF
  int v30; // [rsp+1D4h] [rbp+D4h] BYREF
  int v31; // [rsp+1D8h] [rbp+D8h] BYREF
  LPVOID ppv; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v33; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v34; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v35; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v36[2]; // [rsp+200h] [rbp+100h] BYREF
  _OWORD v37[20]; // [rsp+210h] [rbp+110h] BYREF
  _UNKNOWN *retaddr; // [rsp+378h] [rbp+278h]

  v29 = 0;
  if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_Yes", -1, 0) == 2 )
  {
    v31 = 0;
    v29 = 0;
    v30 = 0;
    sub_18023412C(&v30, &v29, &v31);
    sub_18021D7B0((__int64)v37, (__int64)"WinOldLowStorageCleanup");
    *(_QWORD *)&v37[0] = off_1805A6E80;
    sub_180236978(v37, a3);
    sub_180234EF0((__int64)v28, (__int64)v37);
    v28[0] = off_1805A6E80;
    sub_180233ED4(v4, (__int64)v28);
    std::stringbuf::~stringbuf(v28);
    std::stringbuf::~stringbuf(v37);
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:DeleteWinOld_No", -1, 0) == 2 )
  {
    v5 = L"NumWinOldLowStorageNotify";
    v6 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking";
    goto LABEL_43;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:StoragePolicies_ReminderToast", -1, 0) == 2 )
  {
    v31 = sub_1800C9634(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            L"OptOutButtonClicked",
            1);
    v30 = 1;
    v29 = 1;
    sub_18023412C(&v29, &v31, &v30);
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:LaunchStoragePolicies", -1, 0) == 2 )
  {
    v34 = 0LL;
    v35 = 0LL;
    ppv = 0LL;
    v33 = 0LL;
    v23 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v7 = sub_180233B44(v23, &v35);
    if ( v7 < 0 )
      goto LABEL_13;
    v8 = v35;
    v9 = *(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v35 + 48LL);
    sub_18001D3AC((__int64 *)&ppv);
    v25 = 0LL;
    sub_1800B6C34(&v24, L"ms-settings:storagepolicies", 0x1Cu, 0x1Bu);
    v29 = 3;
    v7 = v9(v8, v25, &ppv);
    if ( v7 < 0 )
      goto LABEL_13;
    v27 = 0LL;
    sub_1800B6C34(&v26, L"Windows.System.Launcher", 0x18u, 0x17u);
    v29 = 7;
    v7 = sub_180233ABC(v27, &v34);
    if ( v7 < 0
      || (v10 = v34,
          v11 = *(__int64 (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v34 + 64LL),
          sub_18001D3AC(&v33),
          v7 = v11(v10, ppv, &v33),
          v7 < 0) )
    {
LABEL_13:
      v12 = 0;
    }
    else
    {
      v12 = 1;
    }
    if ( v12 )
      v7 = 0;
    v31 = v7;
    v30 = 0;
    v29 = 2;
    sub_18023412C(&v29, &v31, &v30);
    sub_18001D3AC(&v33);
    sub_18001D3AC((__int64 *)&ppv);
    sub_18001D3AC(&v35);
    sub_18001D3AC(&v34);
    if ( v7 >= 0 )
      return (unsigned int)v7;
    return 0LL;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:LaunchSystemStorage", -1, 0) == 2 )
  {
    ppv = 0LL;
    v37[0] = *(_OWORD *)L"page=SettingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v37[1] = *(_OWORD *)L"tingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v37[2] = *(_OWORD *)L"eStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v37[3] = *(_OWORD *)L"SenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v37[4] = *(_OWORD *)L"rageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v37[5] = *(_OWORD *)L"view&target=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v37[6] = *(_OWORD *)L"get=SystemSettings_StorageSense_SystemDrive&invoke=true";
    v37[7] = *(_OWORD *)L"emSettings_StorageSense_SystemDrive&invoke=true";
    v37[8] = *(_OWORD *)L"gs_StorageSense_SystemDrive&invoke=true";
    v37[9] = *(_OWORD *)L"geSense_SystemDrive&invoke=true";
    v37[10] = *(_OWORD *)L"SystemDrive&invoke=true";
    v37[11] = *(_OWORD *)L"ive&invoke=true";
    v37[12] = *(_OWORD *)L"ke=true";
    v30 = 0;
    sub_18001D3AC((__int64 *)&ppv);
    v14 = CoCreateInstance(&stru_180602090, 0LL, 4u, &stru_18062AB00, &ppv);
    v29 = v14;
    if ( v14 >= 0 )
    {
      v14 = CoAllowSetForegroundWindow((IUnknown *)ppv, 0LL);
      v29 = v14;
      if ( v14 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _OWORD *, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                v37,
                0LL,
                &v30);
        if ( v14 >= 0 )
          v14 = 0;
        v29 = v14;
      }
    }
    v31 = 0;
    LODWORD(v33) = 3;
    sub_18023412C((int *)&v33, &v29, &v31);
    sub_18001D3AC((__int64 *)&ppv);
    if ( v14 < 0 )
      return 0LL;
    return (unsigned int)v14;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:CloudAgeOut_Enable", -1, 0) == 2 )
  {
    v29 = 0;
    sub_180068D9C(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudConsentToastCount",
      &v29);
    LODWORD(v33) = 0;
    v30 = 4;
    sub_18023412C(&v30, (int *)&v33, &v29);
    sub_1800C9634(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudConsentToastCount",
      3);
    sub_1800C9634(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudfilePolicyConsent",
      1);
    v15 = sub_180233E40();
    v14 = v15;
    if ( v15 >= 0 )
      return 0LL;
    sub_18006CA9C((int)retaddr, 2081, (int)"shell\\shell32\\lowdisk.cpp", v15);
    return (unsigned int)v14;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:CloudAgeOut_Dismiss", -1, 0) == 2 )
  {
    v29 = 0;
    sub_180068D9C(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
      L"CloudConsentToastCount",
      &v29);
    LODWORD(v33) = 1223;
    v30 = 4;
    sub_18023412C(&v30, (int *)&v33, &v29);
    v5 = L"CloudConsentToastCount";
    v6 = L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy";
    goto LABEL_43;
  }
  if ( CompareStringOrdinal(a3, -1, L"command:Backup_Enable", -1, 0) != 2 )
  {
    if ( CompareStringOrdinal(a3, -1, L"command:Backup_Dismiss", -1, 0) != 2 )
      return 0LL;
    v31 = 0;
    sub_180068D9C(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
      L"BackupReminderToastCount",
      &v31);
    LODWORD(v33) = 1223;
    v30 = 5;
    sub_18023412C(&v30, (int *)&v33, &v31);
    v5 = L"BackupReminderToastCount";
    v6 = L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder";
LABEL_43:
    sub_1800C9634(HKEY_CURRENT_USER, v6, v5, 3);
    return 0LL;
  }
  v36[0] = 0LL;
  ppv = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v27 = 0LL;
  sub_1800B6C34(&v26, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v16 = sub_180233B44(v27, (__int64 *)&ppv);
  if ( v16 < 0 )
    goto LABEL_37;
  v17 = ppv;
  v18 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 48LL);
  sub_18001D3AC(&v34);
  v25 = 0LL;
  sub_1800B6C34(&v24, L"ms-settings:backup", 0x13u, 0x12u);
  v29 = 24;
  v16 = v18(v17, v25, &v34);
  if ( v16 < 0 )
    goto LABEL_37;
  v23 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.System.Launcher", 0x18u, 0x17u);
  v29 = 56;
  v16 = sub_180233ABC(v23, v36);
  if ( v16 < 0
    || (v19 = v36[0],
        v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v36[0] + 64LL),
        sub_18001D3AC(&v35),
        v16 = v20(v19, v34, &v35),
        v16 < 0) )
  {
LABEL_37:
    v21 = 0;
  }
  else
  {
    v21 = 1;
  }
  if ( v21 )
    v16 = 0;
  LODWORD(v33) = v16;
  v31 = 0;
  sub_180068D9C(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
    L"BackupReminderToastCount",
    &v31);
  v30 = 5;
  sub_18023412C(&v30, (int *)&v33, &v31);
  sub_18001D3AC(&v35);
  sub_18001D3AC(&v34);
  sub_18001D3AC((__int64 *)&ppv);
  sub_18001D3AC(v36);
  return (unsigned int)v16;
}
