/*
 * XREFs of ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800C6450
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800C62E8 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007D0BC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800AB084 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BF114 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x1800C658C (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x1800C7028 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180232B20 (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180235AA4 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18023854C (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x180238D34 (-_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x180238E08 (-_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x180238FC4 (-_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     LUAIsUserUACAdmin @ 0x1805607E8 (LUAIsUserUACAdmin.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CLowDiskSpaceUI::_CanShowStorageSenseToast(__int64 a1, int a2)
{
  unsigned int v4; // esi
  int v6; // r15d
  __int64 v7; // rdi
  CLowDiskSpaceUI *v8; // rcx
  unsigned int v9; // r14d
  CLowDiskSpaceUI *v10; // rcx
  CLowDiskSpaceUI *v11; // rcx
  CLowDiskSpaceUI *v12; // rcx
  CLowDiskSpaceUI *v13; // rcx
  _FILETIME v14; // rbx
  int (__fastcall *v15)(_FILETIME, struct _FILETIME *); // rdi
  unsigned int v16; // r15d
  struct _FILETIME v17; // rbx
  int (__fastcall *v18)(struct _FILETIME, _QWORD, GUID *, unsigned int *); // rdi
  __int64 v19; // rcx
  __int64 v20; // rbx
  int (__fastcall *v21)(__int64, __int64 *); // rdi
  LPVOID v22; // rbx
  int (__fastcall *v23)(LPVOID, __int64, _QWORD, __int64 *); // rdi
  __int64 v24; // rcx
  int FILETIME; // eax
  CLowDiskSpaceUI *v26; // rcx
  CLowDiskSpaceUI *v27; // rcx
  CLowDiskSpaceUI *v28; // rcx
  CLowDiskSpaceUI *v29; // rcx
  CLowDiskSpaceUI *v30; // rcx
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v33; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v36; // [rsp+60h] [rbp-A0h] BYREF
  int v37[2]; // [rsp+68h] [rbp-98h] BYREF
  struct _FILETIME v38; // [rsp+70h] [rbp-90h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v40; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v41; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v42; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v43; // [rsp+8Ch] [rbp-74h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-70h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  __int64 v50; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-38h]
  __int64 v52; // [rsp+D0h] [rbp-30h]
  WCHAR pszPath[264]; // [rsp+E0h] [rbp-20h] BYREF

  pcbData = 8;
  v4 = 0;
  v36 = 0;
  v41 = 0;
  v40 = 0;
  v42 = 0;
  v43 = 0;
  v31 = 0;
  switch ( a2 )
  {
    case 6:
      LUAIsUserUACAdmin(&v31);
      if ( !v31 )
        return 0LL;
      memset_0(pszPath, 0, 0x208uLL);
      if ( !*(_DWORD *)(a1 + 40)
        || (int)StringCchPrintfW(pszPath, 260LL, L"%c:\\Windows.old", *(unsigned __int16 *)(a1 + 12)) < 0
        || !PathFileExistsW(pszPath) )
      {
        return 0LL;
      }
      break;
    case 5:
      v31 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured((CLowDiskSpaceUI *)a1, L"AllowStorageSenseGlobal", &v31) >= 0
        && v31 )
      {
        return 0LL;
      }
      v9 = 1;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"StoragePoliciesNotified",
             &v40) >= 0
        && v40 == 1 )
      {
        return 0LL;
      }
      if ( (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v12, &FileTime2) < 0xC92A69C000LL
        || SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"OptinToastFired",
             &v41) >= 0
        && v41 )
      {
        return 0LL;
      }
      return v9;
    case 8:
      v37[0] = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured(
                  (CLowDiskSpaceUI *)a1,
                  L"ConfigStorageSenseCloudContentDehydrationThreshold",
                  v37) < 0
        || !v37[0] )
      {
        v32 = 0;
        if ( (int)GetStoragePolicySettings(0LL, 0LL, &v32) >= 0
          && v32
          && ((int)SHRegGetFILETIME(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                     L"LastInstallTimeLowStorageNotify",
                     &FileTime2) < 0
           || CLowDiskSpaceUI::_DurationFromNow(v13, &FileTime2) >= 0xC92A69C000LL)
          && (SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"CloudfilePolicyConsent",
                &v42) < 0
           || !v42)
          && (SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"CloudConsentToastCount",
                &v43) < 0
           || v43 < 3) )
        {
          ppv = 0LL;
          SystemTimeAsFileTime = 0LL;
          v38 = 0LL;
          *(_QWORD *)v34 = 0LL;
          v50 = 0LL;
          v51 = 0LL;
          v52 = 0LL;
          v47 = 0LL;
          v48 = 0LL;
          v49 = 0LL;
          v31 = 0;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
          v9 = 1;
          if ( CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &ppv) >= 0
            && (int)Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(&ppv, &SystemTimeAsFileTime) >= 0
            && (v14 = SystemTimeAsFileTime,
                v15 = *(int (__fastcall **)(_FILETIME, struct _FILETIME *))(**(_QWORD **)&SystemTimeAsFileTime + 24LL),
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38),
                ((__int64 (__fastcall *)(_QWORD, _QWORD))v15)(v14, &v38) >= 0)
            && (*(int (__fastcall **)(struct _FILETIME, int *))(**(_QWORD **)&v38 + 24LL))(v38, &v31) >= 0
            && v31 )
          {
            v16 = 0;
            while ( 1 )
            {
              v17 = v38;
              v18 = *(int (__fastcall **)(struct _FILETIME, _QWORD, GUID *, unsigned int *))(**(_QWORD **)&v38 + 32LL);
              v19 = *(_QWORD *)v34;
              if ( *(_QWORD *)v34 )
              {
                *(_QWORD *)v34 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
              if ( ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v18)(
                     v17,
                     v16,
                     &GUID_8b61ffea_0837_4b11_a1f7_50f8740478d2,
                     v34) >= 0 )
              {
                v20 = *(_QWORD *)v34;
                v21 = *(int (__fastcall **)(__int64, __int64 *))(**(_QWORD **)v34 + 24LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
                v51 = -1LL;
                v52 = -1LL;
                if ( v21(v20, &v50) >= 0 )
                {
                  v22 = ppv;
                  v23 = *(int (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)ppv + 136LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
                  v48 = -1LL;
                  v49 = -1LL;
                  if ( v23(v22, v50, 0LL, &v47) >= 0 )
                  {
                    *(_QWORD *)v37 = 0LL;
                    v33 = 0;
                    if ( (int)CfGetSyncRootInfoByPath(v47, 0LL, v37, 8LL, &v33) >= 0 )
                      break;
                  }
                }
              }
              if ( ++v16 >= v31 )
                goto LABEL_55;
            }
          }
          else
          {
LABEL_55:
            v9 = 0;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
          v24 = *(_QWORD *)v34;
          if ( *(_QWORD *)v34 )
          {
            *(_QWORD *)v34 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
          return v9;
        }
      }
      return 0LL;
    case 9:
      v6 = 0;
      v7 = 6048000000000LL;
      v9 = 1;
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"TestBackupReminderToast",
             v34) >= 0
        && v34[0] )
      {
        v6 = 1;
        v7 = 600000000LL;
      }
      if ( !(unsigned int)CLowDiskSpaceUI::IsBackupReminderEnabled(v8) )
        return 0LL;
      FILETIME = SHRegGetFILETIME(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                   L"FirstProfileSeenTime",
                   (struct _FILETIME *)&ppv);
      if ( FILETIME < 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        _RegSetKeyValueWithSDDL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
          L"FirstProfileSeenTime",
          3u,
          (BYTE *)&SystemTimeAsFileTime,
          8u);
        return 0LL;
      }
      if ( CLowDiskSpaceUI::_DurationFromNow(v26, (const struct _FILETIME *)&ppv) < 4 * v7 )
        return 0LL;
      v32 = 0;
      v37[0] = 0;
      v31 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsFHConfigured((CLowDiskSpaceUI *)(4 * v7), &v32) >= 0 )
      {
        if ( v32 )
          return 0LL;
      }
      if ( (int)CLowDiskSpaceUI::_GetIsWin7BackupConfigured(v27, v37) >= 0 && v37[0] )
        return 0LL;
      if ( (int)CLowDiskSpaceUI::_GetIsKFMEnrolled(v28, &v31) >= 0 && v31 )
        return 0LL;
      v33 = 0;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"BackupReminderToastCount",
             &v33) >= 0
        && v33 >= 3 )
      {
        return 0LL;
      }
      if ( (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v29, &FileTime2) < 0xC92A69C000LL
        && !v6
        || (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                  L"LastTimeBackupReminderNotify",
                  &v38) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v30, &v38) < 2 * v7 )
      {
        return 0LL;
      }
      return v9;
  }
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || CLowDiskSpaceUI::_DurationFromNow(v10, &FileTime1) < 0x10C388D000LL )
  {
    return 0LL;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"NumWinOldLowStorageNotify",
         &v36) < 0 )
    goto LABEL_79;
  if ( (int)SHRegGetFILETIME(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastInstallTimeLowStorageNotify",
              &FileTime2) < 0 )
    goto LABEL_24;
  if ( CLowDiskSpaceUI::_DurationFromNow(v11, &FileTime2) < 0xC92A69C000LL )
    return 0LL;
  if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
  {
LABEL_79:
    v36 = 0;
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumWinOldLowStorageNotify",
      0);
    return 1LL;
  }
  else
  {
LABEL_24:
    if ( a2 == 7 || v36 < 3 )
      return 1;
    return v4;
  }
}
