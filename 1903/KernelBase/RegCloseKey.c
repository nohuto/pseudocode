/*
 * XREFs of RegCloseKey @ 0x180033BB0
 * Callers:
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180002D54 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     AddPackageToFamilyXref @ 0x180003FF0 (AddPackageToFamilyXref.c)
 *     EnumerateExtensionNames @ 0x180004540 (EnumerateExtensionNames.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18000558C (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800059BC (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     IsInternetESCEnabled @ 0x180005C90 (IsInternetESCEnabled.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800068C4 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180007278 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180007950 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1800079D0 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x180007F14 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000824C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18000A268 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000A4B4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18000A4F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     RegDeleteKeyValueW @ 0x18000A520 (RegDeleteKeyValueW.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000B1EC (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18000B3D0 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000B4E4 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     RegDeleteTreeW @ 0x18000D1B0 (RegDeleteTreeW.c)
 *     RegSetKeySecurity @ 0x18000DE00 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x18000E060 (RegGetKeySecurity.c)
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x18001B9B0 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18001F15C (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     GetExtensionProgIds @ 0x18001F920 (GetExtensionProgIds.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001FE8C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     AppXGetPackageSid @ 0x180020250 (AppXGetPackageSid.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180020394 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180020AD0 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F8C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180023340 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180023D64 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x180025820 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180025AAC (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180025B7C (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     RegCreateKeyExInternalW @ 0x18002ED60 (RegCreateKeyExInternalW.c)
 *     RegQueryValueExA @ 0x18002F6E0 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180030720 (RegEnumKeyExW.c)
 *     RegQueryInfoKeyW @ 0x180030940 (RegQueryInfoKeyW.c)
 *     RegEnumValueW @ 0x180030C70 (RegEnumValueW.c)
 *     RegGetValueW @ 0x1800318C0 (RegGetValueW.c)
 *     RegOpenKeyExInternalW @ 0x180031F60 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 *     MapPredefinedHandleInternal @ 0x180032410 (MapPredefinedHandleInternal.c)
 *     RegOpenKeyExInternalA @ 0x180034030 (RegOpenKeyExInternalA.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034C60 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     SHRegCloseUSKey @ 0x180036CB0 (SHRegCloseUSKey.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800456A0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180045934 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180045CF4 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180045FDC (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800460BC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005E868 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     IsDeveloperModeEnabled @ 0x18005F2F0 (IsDeveloperModeEnabled.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18005FFD8 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     GetPackageVolumeSisPath @ 0x180060EA0 (GetPackageVolumeSisPath.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006A62C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x18006AFFC (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     common_GetAcceptLanguages @ 0x18006B6EC (common_GetAcceptLanguages.c)
 *     RegSetKeyValueW @ 0x18006E1A0 (RegSetKeyValueW.c)
 *     RegGetValueA @ 0x18006E2E0 (RegGetValueA.c)
 *     ??1StateSpace@@QEAA@XZ @ 0x180070964 (--1StateSpace@@QEAA@XZ.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180075680 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180075798 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18007828C (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ExtensionProgIdExists @ 0x18007BD40 (ExtensionProgIdExists.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18008E4F0 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18008E718 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x18008E9C4 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x18008EAFC (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x18008EDDC (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     _lambda_b20319b4d2e6f49124a35ca7b2693175_::operator() @ 0x18008F88C (_lambda_b20319b4d2e6f49124a35ca7b2693175_--operator().c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18008FA20 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18008FE10 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800BF224 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C04F4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RemapPredefinedHandleInternal @ 0x1800D5480 (RemapPredefinedHandleInternal.c)
 *     DuplicateKey @ 0x1800D58D0 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x1800D5F40 (RegCopyTreeW.c)
 *     RegDeleteKeyValueA @ 0x1800D62B0 (RegDeleteKeyValueA.c)
 *     RegSetKeyValueA @ 0x1800D6310 (RegSetKeyValueA.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x1800DB738 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800DB96C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800DBCB8 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800DD29C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     DeletePackageFullName @ 0x1800DD32C (DeletePackageFullName.c)
 *     AddExtensionProgId @ 0x1800DD5B0 (AddExtensionProgId.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800DDB40 (GetPackageFamilyNameFromProgId.c)
 *     RemoveExtensionProgIds @ 0x1800DDD90 (RemoveExtensionProgIds.c)
 *     DestroyRegistryTree @ 0x1800DE770 (DestroyRegistryTree.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800DEE18 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     GetPackageInstallTime @ 0x1800DF040 (GetPackageInstallTime.c)
 *     RemovePackageFromFamilyXref @ 0x1800DF0F0 (RemovePackageFromFamilyXref.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E0570 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800E0B80 (GetExtensionProperty.c)
 *     SetExtensionProperty @ 0x1800E1130 (SetExtensionProperty.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800E19F8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     AppXGetApplicationData @ 0x1800E4370 (AppXGetApplicationData.c)
 *     AppXLookupPerMachineValue @ 0x1800E47D8 (AppXLookupPerMachineValue.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800E5C30 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800E6138 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     _lambda_223aa9e089b972c4b6beca42c9dc9818_::operator() @ 0x1800E6B58 (_lambda_223aa9e089b972c4b6beca42c9dc9818_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x1800E74B0 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 *     TelpReadUsersPolicySetting @ 0x1800EE9F4 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     EnumStateDestroy @ 0x18000E870 (EnumStateDestroy.c)
 *     StateObjectListAdd @ 0x18000EACC (StateObjectListAdd.c)
 *     ClosePredefinedHandle @ 0x1800707E0 (ClosePredefinedHandle.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008A370 (IsBaseRegCloseKeyPresent.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)
{
  void (*v1)(void); // rax
  HANDLE v2; // rcx
  int v3; // eax
  ULONG v4; // edi
  HANDLE v6; // rsi
  _QWORD *v7; // rcx
  _QWORD *v8; // rdi
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // r8
  _QWORD *v12; // rax
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF
  char EventInformation; // [rsp+58h] [rbp+10h] BYREF
  int v15; // [rsp+5Ch] [rbp+14h]

  Handle = hKey;
  if ( !hKey )
    return 6;
  if ( (unsigned __int64)(hKey + 0x20000000) <= 7 || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return ClosePredefinedHandle();
  if ( ((unsigned __int8)hKey & 1) != 0 )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(hKey) )
      return 87;
    Handle = (HANDLE)((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL);
    return BaseRegCloseKey(&Handle);
  }
  v1 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
  if ( v1 )
    v1();
  v2 = Handle;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
      goto LABEL_14;
    v4 = PerfRegCloseKey(&Handle);
  }
  else
  {
    if ( ((unsigned __int8)Handle & 2) != 0 )
    {
      RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
      v6 = Handle;
      RtlEnterCriticalSection(&CriticalSection);
      v7 = (_QWORD *)qword_18026D658;
      if ( qword_18026D658 )
      {
        do
        {
          v8 = (_QWORD *)*v7;
          v9 = (_QWORD *)v7[3];
          if ( v9 )
          {
            while ( v6 != (HANDLE)v9[2] )
            {
              v9 = (_QWORD *)*v9;
              if ( !v9 )
                goto LABEL_19;
            }
            if ( v9 != (_QWORD *)v7[3] )
            {
              v11 = (_QWORD *)v9[1];
              v12 = (_QWORD *)*v9;
              if ( v11 )
                *v11 = v12;
              if ( v12 )
                v12[1] = v11;
              StateObjectListAdd((__int64)v7, v9);
            }
            v10 = (_QWORD *)*v9;
            v7[3] = *v9;
            if ( v10 )
              v10[1] = 0LL;
            EnumStateDestroy(v9);
          }
LABEL_19:
          v7 = v8;
        }
        while ( v8 );
      }
      RtlLeaveCriticalSection(&CriticalSection);
      v2 = Handle;
    }
    v3 = NtClose(v2);
    if ( v3 >= 0 )
    {
      Handle = 0LL;
LABEL_14:
      v4 = 0;
      goto LABEL_15;
    }
    v4 = RtlNtStatusToDosError(v3);
  }
LABEL_15:
  if ( dword_18026D5FC )
  {
    RtlRunOnceExecuteOnce(&g_ProcessAppKeyEventInit, ProcessAppKeyEventInitFn, 0LL, 0LL);
    if ( NtQueryEvent(g_ProcessAppKeyEvent, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0 && v15 == 1 )
    {
      NtResetEvent(g_ProcessAppKeyEvent, 0LL);
      _InterlockedCompareExchange(&dword_18026D5FC, 0, 1);
    }
  }
  return v4;
}
