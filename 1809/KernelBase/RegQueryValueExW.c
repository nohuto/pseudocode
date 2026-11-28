/*
 * XREFs of RegQueryValueExW @ 0x180028B60
 * Callers:
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800015B0 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180007D2C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     IsInternetESCEnabled @ 0x180007FB0 (IsInternetESCEnabled.c)
 *     GetPackageVolumeSisPath @ 0x180009C10 (GetPackageVolumeSisPath.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AAA8 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180010298 (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x180010588 (GetFirstAndLastEntryValues.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x180017908 (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180017C20 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180017E10 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x18001AA60 (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001AF50 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001B2A0 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18001E55C (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001E7BC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     RegGetValueW @ 0x180028210 (RegGetValueW.c)
 *     QueryValueInternalW @ 0x18002C69C (QueryValueInternalW.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x180044F14 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     NullTerminateRegExpandSzString @ 0x18005CDC4 (NullTerminateRegExpandSzString.c)
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x18006C898 (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x18007B41C (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 *     QueryFeatureOverride @ 0x18008C1AC (QueryFeatureOverride.c)
 *     AddExtensionProgId @ 0x1800DDAB0 (AddExtensionProgId.c)
 *     GetPackageInstallTime @ 0x1800DF550 (GetPackageInstallTime.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800E1F98 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800E63F4 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x180029260 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006E728 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071CB4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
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
  LPDWORD v10; // r14
  ULONG v11; // ebx
  int inited; // eax
  __int64 v13; // rcx
  DWORD v14; // edi
  unsigned __int64 v15; // r12
  unsigned int v16; // edx
  DWORD v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rdi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  LSTATUS v24; // [rsp+30h] [rbp-78h]
  DWORD v25; // [rsp+34h] [rbp-74h] BYREF
  int v26; // [rsp+38h] [rbp-70h] BYREF
  __int64 v27; // [rsp+40h] [rbp-68h] BYREF
  __int64 v28; // [rsp+48h] [rbp-60h] BYREF
  __int64 v29; // [rsp+50h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF
  HKEY v31; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+18h] BYREF
  LPDWORD v33; // [rsp+C8h] [rbp+20h]

  v33 = lpType;
  v31 = hKey;
  v8 = 0LL;
  v25 = 0;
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
  v11 = MapPredefinedHandleInternal(hKey, &v31, &v28, &v29);
  v24 = v11;
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      v24 = v11;
      goto LABEL_36;
    }
    DestinationString.Length += 2;
    v26 = 0;
    if ( v10 )
      v14 = *v10;
    else
      v14 = 0;
    LODWORD(v27) = v14;
    v32 = v14;
    v15 = (unsigned __int64)v31;
    if ( ((unsigned __int8)v31 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
      {
        v11 = RemoteRegQueryValueWrapper(v15 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v25, v9, &v32, &v26);
        v24 = v11;
        if ( !v11 || v11 == 234 )
        {
          v16 = v32;
          if ( v32 > 0x7FFF0000 )
          {
            v11 = 13;
            v24 = 13;
            goto LABEL_36;
          }
        }
        else
        {
          v16 = v32;
        }
        if ( v11 )
          goto LABEL_31;
        if ( v9 && v16 > v14 )
        {
          v11 = 13;
          v24 = 13;
          goto LABEL_36;
        }
LABEL_13:
        if ( !v11 && v9 )
        {
          v17 = v25;
          if ( (v25 - 1 <= 1 || v25 == 7) && v16 > 2 )
          {
            v18 = v16 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v18 - 1)] )
            {
              if ( (unsigned __int64)v16 + 2 <= v14 )
                *(_WORD *)&v9[2 * v18] = 0;
            }
          }
          goto LABEL_32;
        }
LABEL_31:
        v17 = v25;
LABEL_32:
        if ( v10 )
          *v10 = v16;
        if ( lpType )
          *lpType = v17;
        goto LABEL_36;
      }
    }
    else
    {
      v11 = LocalBaseRegQueryValue(v31, &DestinationString, &v25, v9, &v32, &v26);
      v24 = v11;
    }
    v16 = v32;
    goto LABEL_13;
  }
LABEL_36:
  v27 = v28;
  if ( v28 )
    BaseRegCloseKeyInternal(&v27);
  v19 = v29;
  if ( v29 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v21 = *(_QWORD **)(v19 + 16);
      v22 = v21[1];
      if ( v19 != v22 || *(_QWORD *)v19 != *v21 )
      {
        v8 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v22, v19);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v24;
    }
  }
  return v11;
}
