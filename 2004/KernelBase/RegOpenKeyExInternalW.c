/*
 * XREFs of RegOpenKeyExInternalW @ 0x18002EA10
 * Callers:
 *     IsInternetESCEnabled @ 0x180004140 (IsInternetESCEnabled.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x18000CEB0 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18000CFCC (GetSpecificDynamicTimeZoneInformation.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180017CDC (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     RegGetValueW @ 0x18002E350 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x18002E9E0 (RegOpenKeyExW.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x1800323D0 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180039B5C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18003B804 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18003C064 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     IsDeveloperModeEnabled @ 0x18003C630 (IsDeveloperModeEnabled.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180041810 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetPackageVolumeSisPath @ 0x18005E640 (GetPackageVolumeSisPath.c)
 *     RegDeleteTreeW @ 0x18006C570 (RegDeleteTreeW.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006D8A0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E878 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     _lambda_c6309a0ff8489f6b0e671ca83e933343_::operator() @ 0x1800705F4 (_lambda_c6309a0ff8489f6b0e671ca83e933343_--operator().c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180075514 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18007BB08 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x18007DBE0 (RegDeleteKeyValueW.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x1800813D4 (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800814A4 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     RemovePackageFromFamilyXref @ 0x180083C20 (RemovePackageFromFamilyXref.c)
 *     AddPackageToFamilyXref @ 0x180083EA0 (AddPackageToFamilyXref.c)
 *     DestroyRegistryTree @ 0x1800843BC (DestroyRegistryTree.c)
 *     RegCopyTreeW @ 0x180084A40 (RegCopyTreeW.c)
 *     DuplicateKey @ 0x180084CC4 (DuplicateKey.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18008613C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800C6914 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800E22EC (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1800E2434 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x1800E26D0 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800E9800 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800EAC98 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     TelpReadUsersPolicySetting @ 0x1800F9764 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002EEB0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x18002F780 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18006642C (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180071D0C (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180076DA0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F058 (IsBaseRegCloseKeyPresent.c)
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
  HANDLE v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // r12
  ULONG v13; // r14d
  int inited; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  LSTATUS result; // eax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  bool v26; // al
  __int64 v27; // r9
  __int16 v28; // [rsp+30h] [rbp-68h] BYREF
  int v29; // [rsp+34h] [rbp-64h]
  int v30; // [rsp+38h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-58h] BYREF
  __int64 v32; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v33; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v36; // [rsp+B0h] [rbp+18h]

  v36 = a3;
  KeyHandle = hKey;
  v7 = SourceString;
  v9 = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  v11 = 0LL;
  v32 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v12 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  if ( !SourceString )
  {
    v28 = 0;
    v7 = (const WCHAR *)&v28;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v7 && *v7 )
  {
    if ( !v7 )
    {
      v13 = 1010;
      v29 = 1010;
      goto LABEL_17;
    }
    v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, &v32);
    v29 = v13;
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v7);
      if ( inited < 0 )
      {
        v13 = RtlNtStatusToDosError(inited);
        v29 = v13;
      }
      else
      {
        DestinationString.Length += 2;
        v17 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v16, v15) )
          {
            v30 = 0;
            v25 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
            v26 = (unsigned __int8)IsBaseRegCloseKeyPresent(v24, SourceString)
               && !(unsigned int)BaseRegGetVersion(v25, &v30)
               && v30 == 6;
            v27 = a4 & 0xFFFFFCFF;
            if ( v26 )
              v27 = a4;
            v13 = BaseRegOpenKey(v25, &DestinationString, v36, v27, v12);
            v29 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = LocalBaseRegOpenKey(KeyHandle, &DestinationString, (__int64)v12, a6);
          v29 = v13;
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
    v29 = 0;
    goto LABEL_17;
  }
  result = RegCloseKey(hKey);
  if ( result )
    return result;
  v13 = MapPredefinedHandleInternal(hKey, 0LL, &Handle, &v32);
  v29 = v13;
  if ( !v13 )
  {
    v10 = Handle;
    v11 = v32;
    goto LABEL_37;
  }
LABEL_16:
  v11 = v32;
  v10 = Handle;
LABEL_17:
  v33 = v10;
  if ( v10 )
  {
    if ( v10 == (HANDLE)-2147483644LL || v10 == (HANDLE)-2147483568LL || v10 == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10, SourceString) )
        PerfRegCloseKey(&v33);
    }
    else
    {
      if ( ((unsigned __int8)v10 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v33, 2LL);
        v10 = v33;
      }
      v22 = NtClose(v10);
      if ( v22 < 0 )
        RtlNtStatusToDosError(v22);
      else
        v33 = 0LL;
    }
  }
  if ( v11 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v11 + 8))-- == 1 )
    {
      v20 = *(_QWORD **)(v11 + 16);
      v21 = v20[1];
      if ( v11 != v21 || *(_QWORD *)v11 != *v20 )
      {
        v9 = (HKEY *)v11;
        *(_QWORD *)(*(_QWORD *)(v11 + 16) + 8LL) = RemoveUnitFromList(v21, v11);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v9 )
    {
      RegCloseKey(*v9);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      return v29;
    }
  }
  return v13;
}
