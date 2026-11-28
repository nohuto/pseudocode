/*
 * XREFs of RegOpenKeyExInternalW @ 0x180032140
 * Callers:
 *     AddPackageToFamilyXref @ 0x180003FF0 (AddPackageToFamilyXref.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800059BC (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     IsInternetESCEnabled @ 0x180005C90 (IsInternetESCEnabled.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180007940 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180009FC4 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x18000A510 (RegDeleteKeyValueW.c)
 *     RegDeleteTreeW @ 0x18000D1A0 (RegDeleteTreeW.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18001F14C (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001FE7C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180023330 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180023D54 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180025C8C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180025D5C (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180027A58 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     RegGetValueW @ 0x180031AA0 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x180032110 (RegOpenKeyExW.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180035AF0 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180046100 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     IsDeveloperModeEnabled @ 0x18005FAB0 (IsDeveloperModeEnabled.c)
 *     GetPackageVolumeSisPath @ 0x180061660 (GetPackageVolumeSisPath.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006B010 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180075FC0 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800760D8 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800BED04 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     DuplicateKey @ 0x1800D53B0 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x1800D5A20 (RegCopyTreeW.c)
 *     DestroyRegistryTree @ 0x1800DDF50 (DestroyRegistryTree.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800DE5F8 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     RemovePackageFromFamilyXref @ 0x1800DE8D0 (RemovePackageFromFamilyXref.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800E11D8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     TelpReadUsersPolicySetting @ 0x1800EE3D4 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18000E7A0 (EnumTableRemoveKey.c)
 *     MapPredefinedHandleInternal @ 0x1800325F0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x180032EB0 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x180071274 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180077160 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalW(
        HKEY hKey,
        PCWSTR SourceString,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6)
{
  const WCHAR *v7; // rbx
  HKEY *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // r12
  ULONG v13; // r14d
  int inited; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  LSTATUS result; // eax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rbx
  bool v25; // al
  __int64 v26; // r9
  __int16 v27; // [rsp+30h] [rbp-68h] BYREF
  int v28; // [rsp+34h] [rbp-64h]
  int v29; // [rsp+38h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-58h] BYREF
  __int64 v31; // [rsp+48h] [rbp-50h] BYREF
  __int64 v32; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v35; // [rsp+B0h] [rbp+18h]

  v35 = a3;
  KeyHandle = hKey;
  v7 = SourceString;
  v9 = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  v11 = 0LL;
  v31 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v12 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  if ( !SourceString )
  {
    v27 = 0;
    v7 = (const WCHAR *)&v27;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v7 && *v7 )
  {
    if ( !v7 )
    {
      v13 = 1010;
      v28 = 1010;
      goto LABEL_17;
    }
    v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, &v31);
    v28 = v13;
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v7);
      if ( inited < 0 )
      {
        v13 = RtlNtStatusToDosError(inited);
        v28 = v13;
      }
      else
      {
        DestinationString.Length += 2;
        v16 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            v29 = 0;
            v24 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            v25 = (unsigned __int8)IsBaseRegCloseKeyPresent(v23)
               && !(unsigned int)BaseRegGetVersion(v24, &v29)
               && v29 == 6;
            v26 = a4 & 0xFFFFFCFF;
            if ( v25 )
              v26 = a4;
            v13 = BaseRegOpenKey(v24, &DestinationString, v35, v26, v12);
            v28 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = LocalBaseRegOpenKey(KeyHandle, &DestinationString, (__int64)v12, a6);
          v28 = v13;
        }
      }
    }
    goto LABEL_16;
  }
  if ( hKey == HKEY_CLASSES_ROOT )
  {
LABEL_37:
    *v12 = hKey;
    v13 = 0;
    v28 = 0;
    goto LABEL_17;
  }
  result = RegCloseKey(hKey);
  if ( result )
    return result;
  v13 = MapPredefinedHandleInternal(hKey, 0LL, &Handle, &v31);
  v28 = v13;
  if ( !v13 )
  {
    v10 = (__int64)Handle;
    v11 = v31;
    goto LABEL_37;
  }
LABEL_16:
  v11 = v31;
  v10 = (__int64)Handle;
LABEL_17:
  v32 = v10;
  if ( v10 )
  {
    if ( v10 == -2147483644 || v10 == -2147483568 || v10 == -2147483552 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
        PerfRegCloseKey(&v32);
    }
    else
    {
      if ( (v10 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v32, 2);
        v10 = v32;
      }
      v21 = NtClose((HANDLE)v10);
      if ( v21 < 0 )
        RtlNtStatusToDosError(v21);
      else
        v32 = 0LL;
    }
  }
  if ( v11 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v11 + 8))-- == 1 )
    {
      v19 = *(_QWORD **)(v11 + 16);
      v20 = v19[1];
      if ( v11 != v20 || *(_QWORD *)v11 != *v19 )
      {
        v9 = (HKEY *)v11;
        *(_QWORD *)(*(_QWORD *)(v11 + 16) + 8LL) = RemoveUnitFromList(v20, v11);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v9 )
    {
      RegCloseKey(*v9);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      return v28;
    }
  }
  return v13;
}
