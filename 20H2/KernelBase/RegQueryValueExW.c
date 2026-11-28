/*
 * XREFs of RegQueryValueExW @ 0x180033700
 * Callers:
 *     IsInternetESCEnabled @ 0x180004620 (IsInternetESCEnabled.c)
 *     GetPackageVolumeSisPath @ 0x180007B90 (GetPackageVolumeSisPath.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x180009180 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180011D30 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001212C (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180013F44 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x1800147A4 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180014F84 (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     RegGetValueW @ 0x180032D90 (RegGetValueW.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18003D73C (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18003DADC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     NullTerminateRegExpandSzString @ 0x1800547B4 (NullTerminateRegExpandSzString.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18006069C (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x180060990 (GetFirstAndLastEntryValues.c)
 *     AddExtensionProgId @ 0x18008A910 (AddExtensionProgId.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18008CF0C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     GetPackageInstallTime @ 0x18010C1C0 (GetPackageInstallTime.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18010D428 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x180112600 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x1800721A4 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007898C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegQueryValueInternal @ 0x1800B3950 (BaseRegQueryValueInternal.c)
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
  LPBYTE v9; // r14
  LPDWORD v10; // rdi
  ULONG v11; // ebx
  int inited; // eax
  __int64 v13; // rcx
  DWORD v14; // eax
  unsigned __int64 v15; // r15
  unsigned int v16; // edx
  DWORD v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rdi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  LSTATUS v24; // [rsp+30h] [rbp-68h]
  DWORD v25; // [rsp+34h] [rbp-64h] BYREF
  int v26; // [rsp+38h] [rbp-60h] BYREF
  __int64 v27; // [rsp+40h] [rbp-58h] BYREF
  __int64 v28; // [rsp+48h] [rbp-50h] BYREF
  __int64 v29; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HKEY v31; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp+18h] BYREF
  LPDWORD v33; // [rsp+B8h] [rbp+20h]

  v33 = lpType;
  v31 = hKey;
  v8 = 0LL;
  v25 = 0;
  v27 = 0LL;
  v28 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v11 = MapPredefinedHandleInternal(hKey, &v31, &v27, &v28);
  v24 = v11;
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      v24 = v11;
      goto LABEL_31;
    }
    DestinationString.Length += 2;
    v26 = 0;
    if ( v10 )
      v14 = *v10;
    else
      v14 = 0;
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
            goto LABEL_31;
          }
LABEL_13:
          if ( v11 || !v9 )
          {
            v17 = v25;
          }
          else
          {
            v17 = v25;
            if ( (v25 - 1 <= 1 || v25 == 7) && v16 > 2 )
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
          goto LABEL_31;
        }
      }
    }
    else
    {
      v11 = BaseRegQueryValueInternal(v31, &DestinationString, &v25, v9, &v32, &v26);
      v24 = v11;
    }
    v16 = v32;
    goto LABEL_13;
  }
LABEL_31:
  v29 = v27;
  if ( v27 )
    BaseRegCloseKeyInternal(&v29);
  v19 = v28;
  if ( v28 )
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
