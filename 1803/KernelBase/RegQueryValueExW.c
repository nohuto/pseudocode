/*
 * XREFs of RegQueryValueExW @ 0x1800308B0
 * Callers:
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800214E4 (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x1800217D0 (GetFirstAndLastEntryValues.c)
 *     GetPackageVolumeSisPath @ 0x180022400 (GetPackageVolumeSisPath.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x180022AC8 (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x1800253A0 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180025780 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025C70 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180027BF8 (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18002A018 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     RegGetValueW @ 0x18002FF20 (RegGetValueW.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18003EBD0 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18003F360 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18003FE50 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18003FF18 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18003FF50 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     QueryValueInternalW @ 0x18005505C (QueryValueInternalW.c)
 *     NullTerminateRegExpandSzString @ 0x18005528C (NullTerminateRegExpandSzString.c)
 *     IsInternetESCEnabled @ 0x1800AC040 (IsInternetESCEnabled.c)
 *     AddExtensionProgId @ 0x1800C8ED0 (AddExtensionProgId.c)
 *     GetPackageInstallTime @ 0x1800CB030 (GetPackageInstallTime.c)
 *     GetAppModelVersion @ 0x1800CE920 (GetAppModelVersion.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800CEB98 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800D1958 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800D3910 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x180030F40 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18005AFEC (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x1800624AC (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v8; // rsi
  LPBYTE v9; // r15
  LPDWORD v10; // rbx
  ULONG v11; // edi
  int inited; // eax
  __int64 v13; // rcx
  DWORD v14; // eax
  unsigned __int64 v15; // r12
  unsigned int v16; // r8d
  DWORD v17; // edx
  __int64 v18; // r9
  HANDLE v19; // rcx
  __int64 v20; // rbx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  LSTATUS v27; // [rsp+30h] [rbp-68h]
  DWORD v28; // [rsp+34h] [rbp-64h] BYREF
  int v29; // [rsp+38h] [rbp-60h] BYREF
  HANDLE v30; // [rsp+40h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-50h] BYREF
  __int64 v32; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HKEY v34; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v35; // [rsp+B0h] [rbp+18h] BYREF
  LPDWORD v36; // [rsp+B8h] [rbp+20h]

  v36 = lpType;
  v34 = hKey;
  v8 = 0LL;
  v28 = 0;
  Handle = 0LL;
  v32 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v11 = MapPredefinedHandleInternal(hKey, &v34, &Handle, &v32);
  v27 = v11;
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      v27 = v11;
    }
    else
    {
      DestinationString.Length += 2;
      v29 = 0;
      if ( v10 )
        v14 = *v10;
      else
        v14 = 0;
      v35 = v14;
      v15 = (unsigned __int64)v34;
      if ( ((unsigned __int8)v34 & 1) == 0 )
      {
        v11 = LocalBaseRegQueryValue(v34, &DestinationString, &v28, v9, &v35, &v29);
        v27 = v11;
LABEL_10:
        v16 = v35;
        goto LABEL_11;
      }
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
        goto LABEL_10;
      v11 = RemoteRegQueryValueWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v28, v9, &v35, &v29);
      v27 = v11;
      if ( v11 )
      {
        if ( v11 != 234 )
          goto LABEL_10;
      }
      v16 = v35;
      if ( v35 <= 0x7FFF0000 )
      {
LABEL_11:
        if ( v11 || !v9 )
        {
          v17 = v28;
        }
        else
        {
          v17 = v28;
          if ( (v28 - 1 <= 1 || v28 == 7) && v16 > 2 )
          {
            v18 = v16 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v18 - 1)] )
            {
              if ( (unsigned __int64)v16 + 2 <= *v10 )
                *(_WORD *)&v9[2 * v18] = 0;
            }
          }
        }
        if ( v10 )
          *v10 = v16;
        if ( lpType )
          *lpType = v17;
        goto LABEL_24;
      }
      v11 = 13;
      v27 = 13;
    }
  }
LABEL_24:
  v19 = Handle;
  v30 = Handle;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
        PerfRegCloseKey(&v30);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v30, 2LL);
        v19 = v30;
      }
      v25 = NtClose(v19);
      if ( v25 < 0 )
        RtlNtStatusToDosError(v25);
      else
        v30 = 0LL;
    }
  }
  v20 = v32;
  if ( v32 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v23 = *(_QWORD **)(v20 + 16);
      v24 = v23[1];
      if ( v20 != v24 || *(_QWORD *)v20 != *v23 )
      {
        v8 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v24, v20);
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
  return v11;
}
