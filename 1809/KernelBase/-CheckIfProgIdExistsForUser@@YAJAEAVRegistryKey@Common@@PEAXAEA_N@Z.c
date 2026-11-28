/*
 * XREFs of ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18000AD10
 * Callers:
 *     ExtensionProgIdExists @ 0x18000A450 (ExtensionProgIdExists.c)
 *     GetExtensionProgIds @ 0x18000A750 (GetExtensionProgIds.c)
 * Callees:
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18000AFD8 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     AppendStrings @ 0x18000B018 (AppendStrings.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18000B0AC (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     GetEffectivePackageStatusForUserSid @ 0x18000B0F0 (GetEffectivePackageStatusForUserSid.c)
 *     GetPackageStatus @ 0x180017BF0 (GetPackageStatus.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001E374 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001E3E4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001E3E4.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     RegEnumValueW @ 0x180026F40 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x1800287B0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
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
  WCHAR *v18; // rcx
  int PersistedRegKeyPath; // eax
  WCHAR *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rdx
  WCHAR *v24; // rcx
  HKEY v25; // rcx
  int lpReserved; // [rsp+20h] [rbp-E0h]
  unsigned int lpReserveda; // [rsp+20h] [rbp-E0h]
  DWORD cchValueName[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v30; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h]
  int v32; // [rsp+60h] [rbp-A0h]
  WCHAR ValueName[128]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  hKey = 0LL;
  if ( !a2 )
  {
    *(_QWORD *)cchValueName = 0LL;
    v30 = L"Packages";
    P = 0LL;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                            (const unsigned __int16 **)&v30,
                            2uLL,
                            (unsigned __int16 **)cchValueName);
    v20 = *(WCHAR **)cchValueName;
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
        Common::GlobalHeap::Free(v20);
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
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        lpReserved);
    }
    v12 = v20;
LABEL_13:
    Common::GlobalHeap::Free(v12);
    goto LABEL_14;
  }
  v32 = 0;
  v30 = 0LL;
  P = 0LL;
  v6 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)&v30);
  v7 = (unsigned __int16 *)P;
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v6,
      lpReserved);
LABEL_11:
    if ( !v7 )
      goto LABEL_14;
    v12 = v7;
    goto LABEL_13;
  }
  *(_QWORD *)cchValueName = 0LL;
  v30 = 0LL;
  Common::GlobalHeap::Alloc(0x18uLL, (void **)&v30);
  v9 = v30;
  if ( v30 )
  {
    *(_QWORD *)v30 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_DWORD *)v9 + 4) = 0;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(cchValueName);
  v10 = *(WCHAR **)cchValueName;
  if ( !*(_QWORD *)cchValueName )
  {
    v8 = -2147024882;
    v21 = 120LL;
    v22 = 2147942414LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v22,
      lpReserved);
LABEL_9:
    if ( v10 )
      Common::StringBuffer::`scalar deleting destructor'(v10, 1u);
    goto LABEL_11;
  }
  appended = AppendStrings(
               v7,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
               0LL);
  v8 = appended;
  if ( appended < 0 )
  {
    v22 = (unsigned int)appended;
    v21 = 121LL;
    goto LABEL_47;
  }
  if ( (unsigned int)Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, *((PCWSTR *)v10 + 1), 0x20119u)
     + 2147024894 <= 1 )
  {
    *a3 = 0;
    v8 = 0;
    goto LABEL_9;
  }
  Common::StringBuffer::`scalar deleting destructor'(v10, 1u);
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
LABEL_36:
    *a3 = 0;
LABEL_28:
    v8 = 0;
    goto LABEL_14;
  }
  if ( EffectivePackageStatusForUserSid )
  {
    v23 = 139LL;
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
          v24 = *(WCHAR **)cchValueName;
          *a3 = 0;
          if ( (unsigned __int64)v24 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey((HKEY)v24);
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
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v8,
            lpReserveda);
          goto LABEL_14;
        }
      }
      else
      {
        v18 = *(WCHAR **)cchValueName;
        *a3 = 1;
        if ( (unsigned __int64)v18 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey((HKEY)v18);
      }
      if ( *a3 )
        break;
      v25 = *a1;
      cchValueName[0] = 128;
      EffectivePackageStatusForUserSid = RegEnumValueW(v25, v16++, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
      if ( EffectivePackageStatusForUserSid != 259 && EffectivePackageStatusForUserSid )
      {
        v23 = 171LL;
        goto LABEL_58;
      }
      if ( EffectivePackageStatusForUserSid )
        goto LABEL_36;
    }
    cchValueName[0] = 0;
    if ( a2 )
    {
      EffectivePackageStatusForUserSid = GetEffectivePackageStatusForUserSid(a2, ValueName, cchValueName);
      if ( !EffectivePackageStatusForUserSid )
        goto LABEL_27;
      v23 = 155LL;
    }
    else
    {
      EffectivePackageStatusForUserSid = GetPackageStatus(ValueName, cchValueName);
      if ( !EffectivePackageStatusForUserSid )
      {
LABEL_27:
        if ( (cchValueName[0] & 0xFFFFF7FF) != 0 )
          goto LABEL_36;
        goto LABEL_28;
      }
      v23 = 150LL;
    }
  }
LABEL_58:
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v23,
         (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
         (const char *)EffectivePackageStatusForUserSid,
         lpReserveda);
LABEL_14:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v8;
}
