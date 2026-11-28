/*
 * XREFs of RegQueryValueExW @ 0x1800323F0
 * Callers:
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800059BC (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     IsInternetESCEnabled @ 0x180005C90 (IsInternetESCEnabled.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18001BA8C (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180020384 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800206C0 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180023330 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180023D54 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180025C8C (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     RegGetValueW @ 0x180031AA0 (RegGetValueW.c)
 *     QueryValueInternalW @ 0x180035C18 (QueryValueInternalW.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180046020 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180046248 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     GetPackageVolumeSisPath @ 0x180061660 (GetPackageVolumeSisPath.c)
 *     NullTerminateRegExpandSzString @ 0x1800637D4 (NullTerminateRegExpandSzString.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800760D8 (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x1800763C8 (GetFirstAndLastEntryValues.c)
 *     AddExtensionProgId @ 0x1800DCD90 (AddExtensionProgId.c)
 *     GetPackageInstallTime @ 0x1800DE820 (GetPackageInstallTime.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800E11D8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800E5660 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x1800325F0 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x1800329C0 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006DC90 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180071274 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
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
  unsigned __int64 v14; // r12
  unsigned int v15; // r8d
  DWORD v16; // edx
  __int64 v17; // r9
  __int64 v18; // rbx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  LSTATUS v23; // [rsp+30h] [rbp-68h]
  DWORD v24; // [rsp+34h] [rbp-64h] BYREF
  __int64 v25; // [rsp+38h] [rbp-60h] BYREF
  __int64 v26; // [rsp+40h] [rbp-58h] BYREF
  __int64 v27; // [rsp+48h] [rbp-50h] BYREF
  __int64 v28; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+18h] BYREF
  LPDWORD v32; // [rsp+B8h] [rbp+20h]

  v32 = lpType;
  KeyHandle = hKey;
  v8 = 0LL;
  v24 = 0;
  v26 = 0LL;
  v27 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v11 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v26, &v27);
  v23 = v11;
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      v23 = v11;
    }
    else
    {
      DestinationString.Length += 2;
      LODWORD(v25) = 0;
      if ( v10 )
        LODWORD(v31) = *v10;
      else
        LODWORD(v31) = 0;
      v14 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) == 0 )
      {
        v11 = LocalBaseRegQueryValue(KeyHandle, &DestinationString, (__int64)&v31, (__int64)&v25);
        v23 = v11;
LABEL_10:
        v15 = v31;
        goto LABEL_11;
      }
      if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v13) )
        goto LABEL_10;
      v11 = RemoteRegQueryValueWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v24, v9, &v31, &v25);
      v23 = v11;
      if ( v11 )
      {
        if ( v11 != 234 )
          goto LABEL_10;
      }
      v15 = v31;
      if ( (unsigned int)v31 <= 0x7FFF0000 )
      {
LABEL_11:
        if ( v11 || !v9 )
        {
          v16 = v24;
        }
        else
        {
          v16 = v24;
          if ( (v24 - 1 <= 1 || v24 == 7) && v15 > 2 )
          {
            v17 = v15 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v17 - 1)] )
            {
              if ( (unsigned __int64)v15 + 2 <= *v10 )
                *(_WORD *)&v9[2 * v17] = 0;
            }
          }
        }
        if ( v10 )
          *v10 = v15;
        if ( lpType )
          *lpType = v16;
        goto LABEL_24;
      }
      v11 = 13;
      v23 = 13;
    }
  }
LABEL_24:
  v28 = v26;
  if ( v26 )
    BaseRegCloseKeyInternal(&v28);
  v18 = v27;
  if ( v27 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v18 + 8))-- == 1 )
    {
      v21 = *(_QWORD **)(v18 + 16);
      v22 = v21[1];
      if ( v18 != v22 || *(_QWORD *)v18 != *v21 )
      {
        v8 = (HKEY *)v18;
        *(_QWORD *)(*(_QWORD *)(v18 + 16) + 8LL) = RemoveUnitFromList(v22, v18);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v23;
    }
  }
  return v11;
}
