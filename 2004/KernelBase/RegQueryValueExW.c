/*
 * XREFs of RegQueryValueExW @ 0x18002ECC0
 * Callers:
 *     IsInternetESCEnabled @ 0x180004140 (IsInternetESCEnabled.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18000CFCC (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x18000D2C0 (GetFirstAndLastEntryValues.c)
 *     RegGetValueW @ 0x18002E350 (RegGetValueW.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180039A68 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180039E08 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18003B804 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18003C064 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180040E60 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800411E8 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18005D110 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     GetPackageVolumeSisPath @ 0x18005E640 (GetPackageVolumeSisPath.c)
 *     NullTerminateRegExpandSzString @ 0x180061E34 (NullTerminateRegExpandSzString.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x1800813D4 (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     AddExtensionProgId @ 0x180085360 (AddExtensionProgId.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18008613C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     GetPackageInstallTime @ 0x1800E9A30 (GetPackageInstallTime.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800EAC98 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800EFE80 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002EEB0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x18002F280 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006B854 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071D0C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F058 (IsBaseRegCloseKeyPresent.c)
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
  __int64 v13; // rdx
  __int64 v14; // rcx
  DWORD v15; // eax
  unsigned __int64 v16; // r12
  unsigned int v17; // r8d
  DWORD v18; // edx
  __int64 v19; // r9
  __int64 v20; // rbx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  LSTATUS v25; // [rsp+30h] [rbp-68h]
  DWORD v26; // [rsp+34h] [rbp-64h] BYREF
  __int64 v27; // [rsp+38h] [rbp-60h] BYREF
  __int64 v28; // [rsp+40h] [rbp-58h] BYREF
  __int64 v29; // [rsp+48h] [rbp-50h] BYREF
  __int64 v30; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v33; // [rsp+B0h] [rbp+18h] BYREF
  LPDWORD v34; // [rsp+B8h] [rbp+20h]

  v34 = lpType;
  KeyHandle = hKey;
  v8 = 0LL;
  v26 = 0;
  v28 = 0LL;
  v29 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v11 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v28, &v29);
  v25 = v11;
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      v25 = v11;
    }
    else
    {
      DestinationString.Length += 2;
      LODWORD(v27) = 0;
      if ( v10 )
        v15 = *v10;
      else
        v15 = 0;
      LODWORD(v33) = v15;
      v16 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) == 0 )
      {
        v11 = LocalBaseRegQueryValue(KeyHandle, &DestinationString, (__int64)&v33, (__int64)&v27);
        v25 = v11;
LABEL_10:
        v17 = v33;
        goto LABEL_11;
      }
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v14, v13) )
        goto LABEL_10;
      v11 = RemoteRegQueryValueWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v26, v9, &v33, &v27);
      v25 = v11;
      if ( v11 )
      {
        if ( v11 != 234 )
          goto LABEL_10;
      }
      v17 = v33;
      if ( (unsigned int)v33 <= 0x7FFF0000 )
      {
LABEL_11:
        if ( v11 || !v9 )
        {
          v18 = v26;
        }
        else
        {
          v18 = v26;
          if ( (v26 - 1 <= 1 || v26 == 7) && v17 > 2 )
          {
            v19 = v17 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v19 - 1)] )
            {
              if ( (unsigned __int64)v17 + 2 <= *v10 )
                *(_WORD *)&v9[2 * v19] = 0;
            }
          }
        }
        if ( v10 )
          *v10 = v17;
        if ( lpType )
          *lpType = v18;
        goto LABEL_23;
      }
      v11 = 13;
      v25 = 13;
    }
  }
LABEL_23:
  v30 = v28;
  if ( v28 )
    BaseRegCloseKeyInternal(&v30);
  v20 = v29;
  if ( v29 )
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
      return v25;
    }
  }
  return v11;
}
