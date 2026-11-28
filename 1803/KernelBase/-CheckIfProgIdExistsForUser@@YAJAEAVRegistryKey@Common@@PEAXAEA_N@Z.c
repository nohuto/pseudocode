/*
 * XREFs of ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x1800245A4
 * Callers:
 *     ExtensionProgIdExists @ 0x180024460 (ExtensionProgIdExists.c)
 *     GetExtensionProgIds @ 0x180024870 (GetExtensionProgIds.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180024BC0 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     GetEffectivePackageStatusForUserSid @ 0x180024C00 (GetEffectivePackageStatusForUserSid.c)
 *     GetPackageStatus @ 0x180025380 (GetPackageStatus.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegEnumValueW @ 0x18002EA40 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     AppendStrings @ 0x18003F6DC (AppendStrings.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180040138 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x1800404A8 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ??1AutoHandleHKEY@Common@@QEAA@XZ @ 0x1800A12AC (--1AutoHandleHKEY@Common@@QEAA@XZ.c)
 */

__int64 __fastcall CheckIfProgIdExistsForUser(struct Common::RegistryKey *a1, void *a2, bool *a3)
{
  unsigned int v3; // edi
  int v6; // eax
  PVOID v7; // r15
  signed int v8; // esi
  _QWORD *v9; // rdx
  HKEY v10; // rbx
  int appended; // eax
  HKEY *v13; // r15
  HKEY v14; // rcx
  unsigned int EffectivePackageStatusForUserSid; // eax
  DWORD v16; // ebx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  HKEY v21; // rcx
  unsigned int v22; // eax
  int lpReserved; // [rsp+20h] [rbp-E0h]
  unsigned int lpReserveda; // [rsp+20h] [rbp-E0h]
  unsigned int lpReservedb; // [rsp+20h] [rbp-E0h]
  DWORD cchValueName[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  void *v28; // [rsp+50h] [rbp-B0h] BYREF
  struct Common::RegistryKey *v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  int v32; // [rsp+70h] [rbp-90h]
  WCHAR ValueName[128]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v3 = 0;
  v29 = a1;
  hKey = 0LL;
  if ( !a2 )
  {
    if ( (unsigned int)Common::RegistryKey::Open(
                         (Common::RegistryKey *)&hKey,
                         HKEY_LOCAL_MACHINE,
                         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Pack"
                          "ageRepository\\Packages",
                         0x20119u)
       + 2147024894 <= 1 )
      goto LABEL_27;
    goto LABEL_19;
  }
  v32 = 0;
  v30 = 0LL;
  P = 0LL;
  v6 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)&v30);
  v7 = P;
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v6,
      lpReserved);
LABEL_11:
    if ( v7 )
      Common::GlobalHeap::Free(v7);
    goto LABEL_13;
  }
  *(_QWORD *)cchValueName = 0LL;
  v28 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, &v28);
  v9 = v28;
  if ( v28 )
  {
    *(_QWORD *)v28 = 0LL;
    v9[1] = 0LL;
    v9[2] = 0LL;
    *((_DWORD *)v9 + 4) = 0;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(cchValueName);
  v10 = *(HKEY *)cchValueName;
  if ( !*(_QWORD *)cchValueName )
  {
    v8 = -2147024882;
    v18 = 118LL;
    v19 = 2147942414LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v19,
      lpReserved);
LABEL_9:
    if ( v10 )
      Common::StringBuffer::`scalar deleting destructor'(v10, 1u);
    goto LABEL_11;
  }
  appended = AppendStrings(
               (unsigned __int16 *)v7,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
               0LL);
  v8 = appended;
  if ( appended < 0 )
  {
    v19 = (unsigned int)appended;
    v18 = 119LL;
    goto LABEL_41;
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
  v13 = (HKEY *)v29;
  v14 = *(HKEY *)v29;
  cchValueName[0] = 128;
  EffectivePackageStatusForUserSid = RegEnumValueW(v14, 0, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
  v16 = 1;
  if ( EffectivePackageStatusForUserSid != 259 )
  {
    if ( EffectivePackageStatusForUserSid )
    {
      v20 = 137LL;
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
            Common::AutoHandleHKEY::~AutoHandleHKEY((Common::AutoHandleHKEY *)cchValueName);
            v8 = 0;
          }
          else
          {
            if ( v17 > 0 )
              v8 = (unsigned __int16)v17 | 0x80070000;
            if ( (unsigned __int64)(*(_QWORD *)cchValueName - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
              RegCloseKey(*(HKEY *)cchValueName);
          }
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8D,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
              (const char *)(unsigned int)v8,
              lpReserveda);
            goto LABEL_13;
          }
        }
        else
        {
          *a3 = 1;
          Common::AutoHandleHKEY::~AutoHandleHKEY((Common::AutoHandleHKEY *)cchValueName);
        }
        if ( *a3 )
          break;
        v21 = *v13;
        cchValueName[0] = 128;
        v22 = RegEnumValueW(v21, v16++, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
        if ( v22 != 259 && v22 )
        {
          v3 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0xA9,
                 (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                 (const char *)v22,
                 lpReservedb);
          goto LABEL_14;
        }
        if ( v22 )
          goto LABEL_27;
      }
      cchValueName[0] = 0;
      if ( a2 )
      {
        EffectivePackageStatusForUserSid = GetEffectivePackageStatusForUserSid(a2, ValueName, cchValueName);
        if ( !EffectivePackageStatusForUserSid )
          goto LABEL_26;
        v20 = 153LL;
      }
      else
      {
        EffectivePackageStatusForUserSid = GetPackageStatus(ValueName, cchValueName);
        if ( !EffectivePackageStatusForUserSid )
        {
LABEL_26:
          if ( (cchValueName[0] & 0xFFFFF7FF) == 0 )
            goto LABEL_14;
          goto LABEL_27;
        }
        v20 = 148LL;
      }
    }
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v20,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
           (const char *)EffectivePackageStatusForUserSid,
           lpReserveda);
LABEL_13:
    v3 = v8;
    goto LABEL_14;
  }
LABEL_27:
  *a3 = 0;
LABEL_14:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v3;
}
