/*
 * XREFs of RegOpenKeyExInternalW @ 0x1800287B0
 * Callers:
 *     AddPackageToFamilyXref @ 0x180006220 (AddPackageToFamilyXref.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180007D2C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     IsInternetESCEnabled @ 0x180007FB0 (IsInternetESCEnabled.c)
 *     GetPackageVolumeSisPath @ 0x180009C10 (GetPackageVolumeSisPath.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AAA8 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18000AD10 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     RegDeleteTreeW @ 0x18000D7F0 (RegDeleteTreeW.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18000DD80 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x18000E010 (RegDeleteKeyValueW.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000EC68 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180010180 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180010298 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180017C20 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180017E10 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x180018860 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18001AA60 (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18001AB30 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180024850 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     RegGetValueW @ 0x180028210 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x180028780 (RegOpenKeyExW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006946C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x18006C898 (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006D1EC (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18007B384 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800C02C4 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     DuplicateKey @ 0x1800D6660 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x1800D6CD0 (RegCopyTreeW.c)
 *     DestroyRegistryTree @ 0x1800DEC80 (DestroyRegistryTree.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800DF328 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     RemovePackageFromFamilyXref @ 0x1800DF600 (RemovePackageFromFamilyXref.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800E1F98 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     TelpReadMdmSetting @ 0x1800F0D7C (TelpReadMdmSetting.c)
 *     TelpReadUsersPolicySetting @ 0x1800F1074 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18002AAE0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x1800460F0 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180071CB4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegOpenKeyInternal @ 0x180093474 (BaseRegOpenKeyInternal.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalW(HKEY hKey, PCWSTR SourceString, unsigned int a3, unsigned int a4, _QWORD *a5)
{
  const WCHAR *v6; // r12
  HKEY *v8; // r14
  HANDLE v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // r15
  LSTATUS result; // eax
  ULONG v13; // ebx
  int inited; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  bool v19; // al
  __int64 v20; // r9
  __int64 ClassesEnumTableAddressInternal; // rax
  int v22; // eax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int16 v26; // [rsp+40h] [rbp-68h] BYREF
  int v27; // [rsp+44h] [rbp-64h]
  int v28; // [rsp+48h] [rbp-60h] BYREF
  void *v29; // [rsp+50h] [rbp-58h] BYREF
  __int64 v30; // [rsp+58h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-40h] BYREF
  HKEY v33; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v34; // [rsp+C0h] [rbp+18h]

  v34 = a3;
  v33 = hKey;
  v6 = SourceString;
  v8 = 0LL;
  v9 = 0LL;
  v29 = 0LL;
  v10 = 0LL;
  v30 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v11 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  if ( !SourceString )
  {
    v26 = 0;
    v6 = (const WCHAR *)&v26;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v6 && *v6 )
  {
    if ( !v6 )
    {
      v13 = 1010;
      v27 = 1010;
      goto LABEL_35;
    }
    v13 = MapPredefinedHandleInternal(hKey, &v33, &v29, &v30);
    v27 = v13;
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v6);
      if ( inited >= 0 )
      {
        DestinationString.Length += 2;
        v16 = (unsigned __int64)v33;
        if ( ((unsigned __int8)v33 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            v28 = 0;
            v18 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            v19 = (unsigned __int8)IsBaseRegCloseKeyPresent(v17)
               && !(unsigned int)BaseRegGetVersion(v18, &v28)
               && v28 == 6;
            v20 = a4 & 0xFFFFFCFF;
            if ( v19 )
              v20 = a4;
            v13 = BaseRegOpenKey(v18, &DestinationString, v34, v20, v11);
            v27 = v13;
            if ( !v13 )
              *v11 |= 1uLL;
          }
        }
        else
        {
          v13 = BaseRegOpenKeyInternal(v33, &DestinationString, v34, a4);
          v27 = v13;
        }
      }
      else
      {
        v13 = RtlNtStatusToDosError(inited);
        v27 = v13;
      }
    }
    goto LABEL_34;
  }
  if ( hKey != HKEY_CLASSES_ROOT )
  {
    result = RegCloseKey(hKey);
    if ( result )
      return result;
    v13 = MapPredefinedHandleInternal(hKey, 0LL, &v29, &v30);
    v27 = v13;
    if ( !v13 )
    {
      v9 = v29;
      v10 = v30;
      goto LABEL_16;
    }
LABEL_34:
    v10 = v30;
    v9 = v29;
    goto LABEL_35;
  }
LABEL_16:
  *v11 = hKey;
  v13 = 0;
  v27 = 0;
LABEL_35:
  Handle = v9;
  if ( v9 )
  {
    if ( v9 == (HANDLE)-2147483644LL || v9 == (HANDLE)-2147483568LL || v9 == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v9 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, Handle, 2LL);
        v9 = Handle;
      }
      v22 = NtClose(v9);
      if ( v22 < 0 )
        RtlNtStatusToDosError(v22);
      else
        Handle = 0LL;
    }
  }
  if ( v10 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v10 + 8))-- == 1 )
    {
      v24 = *(_QWORD **)(v10 + 16);
      v25 = v24[1];
      if ( v10 != v25 || *(_QWORD *)v10 != *v24 )
      {
        v8 = (HKEY *)v10;
        *(_QWORD *)(*(_QWORD *)(v10 + 16) + 8LL) = RemoveUnitFromList(v25, v10);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v27;
    }
  }
  return v13;
}
