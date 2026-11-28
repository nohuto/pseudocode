/*
 * XREFs of ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001FE7C
 * Callers:
 *     GetExtensionProgIds @ 0x18001F910 (GetExtensionProgIds.c)
 *     ExtensionProgIdExists @ 0x18007C6A0 (ExtensionProgIdExists.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18001FD70 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     AppendStrings @ 0x18001FDA8 (AppendStrings.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18001FE3C (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetPackageStatus @ 0x180023D30 (GetPackageStatus.c)
 *     RegEnumValueW @ 0x180030E50 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x180045C0C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_180045C0C.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180045CC8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180046100 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18006049C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetEffectivePackageStatusForUserSid @ 0x18007D870 (GetEffectivePackageStatusForUserSid.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800DCA7C (--1RegistryKey@Common@@QEAA@XZ.c)
 */

__int64 __fastcall CheckIfProgIdExistsForUser(HKEY *a1, void *a2, bool *a3)
{
  int v6; // eax
  unsigned __int16 *v7; // r14
  unsigned int v8; // edi
  unsigned __int16 *v9; // rdx
  WCHAR *v10; // rbx
  int appended; // eax
  WCHAR *v12; // rcx
  HKEY v14; // rcx
  unsigned int EffectivePackageStatusForUserSid; // eax
  DWORD v16; // ebx
  int v17; // eax
  int PersistedRegKeyPath; // eax
  WCHAR *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  HKEY v23; // rcx
  unsigned int lpReserved; // [rsp+20h] [rbp-E0h]
  DWORD cchValueName[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v27; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h]
  int v29; // [rsp+60h] [rbp-A0h]
  WCHAR ValueName[128]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  hKey = 0LL;
  if ( !a2 )
  {
    *(_QWORD *)cchValueName = 0LL;
    v27 = L"Packages";
    P = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                            (const unsigned __int16 **)&v27,
                            2uLL,
                            (unsigned __int16 **)cchValueName);
    v19 = *(WCHAR **)cchValueName;
    v8 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath >= 0 )
    {
      if ( (unsigned int)Common::RegistryKey::Open(
                           (Common::RegistryKey *)&hKey,
                           HKEY_LOCAL_MACHINE,
                           *(PCWSTR *)cchValueName,
                           0x20119u)
         + 2147024894 > 1 )
      {
        Common::GlobalHeap::Free(v19);
        goto LABEL_19;
      }
      *a3 = 0;
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath);
    }
    v12 = v19;
LABEL_13:
    Common::GlobalHeap::Free(v12);
    goto LABEL_14;
  }
  v29 = 0;
  v27 = 0LL;
  P = 0LL;
  v6 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)&v27);
  v7 = (unsigned __int16 *)P;
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v6);
LABEL_11:
    if ( !v7 )
      goto LABEL_14;
    v12 = v7;
    goto LABEL_13;
  }
  *(_QWORD *)cchValueName = 0LL;
  v27 = 0LL;
  Common::GlobalHeap::Alloc(0x18uLL, (void **)&v27);
  v9 = v27;
  if ( v27 )
  {
    *(_QWORD *)v27 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_DWORD *)v9 + 4) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
    (PVOID *)cchValueName,
    v9);
  v10 = *(WCHAR **)cchValueName;
  if ( !*(_QWORD *)cchValueName )
  {
    v8 = -2147024882;
    v20 = 120LL;
    v21 = 2147942414LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v21);
LABEL_9:
    if ( v10 )
      Common::StringBuffer::`scalar deleting destructor'(v10, 1);
    goto LABEL_11;
  }
  appended = AppendStrings(
               v7,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
               0LL,
               (__int64 *)cchValueName);
  v8 = appended;
  if ( appended < 0 )
  {
    v21 = (unsigned int)appended;
    v20 = 121LL;
    goto LABEL_46;
  }
  if ( (unsigned int)Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, *((PCWSTR *)v10 + 1), 0x20119u)
     + 2147024894 <= 1 )
  {
    *a3 = 0;
    v8 = 0;
    goto LABEL_9;
  }
  Common::StringBuffer::`scalar deleting destructor'(v10, 1);
  if ( v7 )
    Common::GlobalHeap::Free(v7);
LABEL_19:
  memset_0(ValueName, 0, sizeof(ValueName));
  v14 = *a1;
  cchValueName[0] = 128;
  EffectivePackageStatusForUserSid = RegEnumValueW(v14, 0, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
  v16 = 1;
  if ( EffectivePackageStatusForUserSid == 259 )
  {
LABEL_35:
    *a3 = 0;
LABEL_27:
    v8 = 0;
    goto LABEL_14;
  }
  if ( EffectivePackageStatusForUserSid )
  {
    v22 = 139LL;
  }
  else
  {
    while ( 1 )
    {
      *(_QWORD *)cchValueName = 0LL;
      v17 = RegOpenKeyExInternalW(hKey, ValueName, (__int64)cchValueName, 0LL);
      v8 = v17;
      if ( v17 )
      {
        if ( (unsigned int)(v17 - 2) <= 1 )
        {
          *a3 = 0;
          Common::RegistryKey::~RegistryKey((Common::RegistryKey *)cchValueName);
          v8 = 0;
        }
        else
        {
          if ( v17 > 0 )
            v8 = (unsigned __int16)v17 | 0x80070000;
          if ( (unsigned __int64)(*(_QWORD *)cchValueName - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(*(HKEY *)cchValueName);
        }
        if ( (v8 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8F,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v8);
          goto LABEL_14;
        }
      }
      else
      {
        *a3 = 1;
        Common::RegistryKey::~RegistryKey((Common::RegistryKey *)cchValueName);
      }
      if ( *a3 )
        break;
      v23 = *a1;
      cchValueName[0] = 128;
      EffectivePackageStatusForUserSid = RegEnumValueW(v23, v16++, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
      if ( EffectivePackageStatusForUserSid != 259 && EffectivePackageStatusForUserSid )
      {
        v22 = 171LL;
        goto LABEL_55;
      }
      if ( EffectivePackageStatusForUserSid )
        goto LABEL_35;
    }
    cchValueName[0] = 0;
    if ( a2 )
    {
      EffectivePackageStatusForUserSid = GetEffectivePackageStatusForUserSid(a2, ValueName, cchValueName);
      if ( !EffectivePackageStatusForUserSid )
        goto LABEL_26;
      v22 = 155LL;
    }
    else
    {
      EffectivePackageStatusForUserSid = GetPackageStatus(ValueName, cchValueName);
      if ( !EffectivePackageStatusForUserSid )
      {
LABEL_26:
        if ( (cchValueName[0] & 0xFFFFF7FF) != 0 )
          goto LABEL_35;
        goto LABEL_27;
      }
      v22 = 150LL;
    }
  }
LABEL_55:
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v22,
         (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
         (const char *)EffectivePackageStatusForUserSid,
         lpReserved);
LABEL_14:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v8;
}
