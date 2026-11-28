/*
 * XREFs of RegCloseKey @ 0x1800342F0
 * Callers:
 *     IsInternetESCEnabled @ 0x180004620 (IsInternetESCEnabled.c)
 *     GetPackageVolumeSisPath @ 0x180007B90 (GetPackageVolumeSisPath.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x180009180 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000A5B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18000C22C (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000D258 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180010AB4 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     AppXGetPackageSid @ 0x180010E00 (AppXGetPackageSid.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x1800113F4 (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x1800115B4 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180011834 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001212C (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x1800129D4 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     IsDeveloperModeEnabled @ 0x180012D60 (IsDeveloperModeEnabled.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180013F44 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x1800144AC (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x1800147A4 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x180014CE0 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180014F84 (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180015054 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     CloseStateContainer @ 0x18001AD30 (CloseStateContainer.c)
 *     RegOpenKeyExInternalA @ 0x1800301C0 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x180031550 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180031890 (RegQueryValueExA.c)
 *     RegEnumKeyExW @ 0x180031F30 (RegEnumKeyExW.c)
 *     RegEnumValueW @ 0x180032800 (RegEnumValueW.c)
 *     RegGetValueW @ 0x180032D90 (RegGetValueW.c)
 *     RegOpenKeyExInternalW @ 0x180033450 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180033700 (RegQueryValueExW.c)
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     RegSetValueExW @ 0x180034800 (RegSetValueExW.c)
 *     RegSetKeyValueW @ 0x180037370 (RegSetKeyValueW.c)
 *     SHRegCloseUSKey @ 0x18003A5A0 (SHRegCloseUSKey.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18003D688 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18003D73C (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003D830 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003E884 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18003ECA0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     RegGetValueA @ 0x180054430 (RegGetValueA.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180060580 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18006069C (GetSpecificDynamicTimeZoneInformation.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800622A8 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x1800626A0 (RegDeleteKeyValueW.c)
 *     RegSetKeySecurity @ 0x1800627C0 (RegSetKeySecurity.c)
 *     RegDeleteTreeW @ 0x180063700 (RegDeleteTreeW.c)
 *     RegGetKeySecurity @ 0x180063A10 (RegGetKeySecurity.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800643F0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x180074898 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     common_GetAcceptLanguages @ 0x180075C3C (common_GetAcceptLanguages.c)
 *     ??1StateSpace@@QEAA@XZ @ 0x180076498 (--1StateSpace@@QEAA@XZ.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180078FC8 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18007C544 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18007F50C (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180080450 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18008047C (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180080538 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ExtensionProgIdExists @ 0x180088630 (ExtensionProgIdExists.c)
 *     GetExtensionProgIds @ 0x180088760 (GetExtensionProgIds.c)
 *     SetExtensionProperty @ 0x18008A730 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x18008A910 (AddExtensionProgId.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18008AD28 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     GetExtensionProperty @ 0x18008ADC0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x18008AFF0 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x18008B1C0 (RemoveExtensionProgIds.c)
 *     DeletePackageFullName @ 0x18008B6B4 (DeletePackageFullName.c)
 *     RegCopyTreeW @ 0x18008BFB0 (RegCopyTreeW.c)
 *     DuplicateKey @ 0x18008C234 (DuplicateKey.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18008C6F8 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     AddPackageToFamilyXref @ 0x18008C9E0 (AddPackageToFamilyXref.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18008CF0C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     RemovePackageFromFamilyXref @ 0x18008D5E0 (RemovePackageFromFamilyXref.c)
 *     DestroyRegistryTree @ 0x18008D858 (DestroyRegistryTree.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18008D974 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x18008DBB8 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18008F888 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x18008FBBC (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180090180 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800E8B74 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800E9D74 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RemapPredefinedHandleInternal @ 0x1800FEA40 (RemapPredefinedHandleInternal.c)
 *     RegDeleteKeyValueA @ 0x1800FEF40 (RegDeleteKeyValueA.c)
 *     RegSetKeyValueA @ 0x1800FEFA0 (RegSetKeyValueA.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180102304 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180104684 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x180104790 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1801049C8 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x180104B8C (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x180104CD4 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x180105250 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180105330 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18010590C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_bf547d474bac6c162d110bd867d2816e_::operator() @ 0x180105D58 (_lambda_bf547d474bac6c162d110bd867d2816e_--operator().c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180106780 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180106B70 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180106D78 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x180106F18 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180107048 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x180107190 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x180108258 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x18010B5BC (--1RegistryKey@Common@@QEAA@XZ.c)
 *     GetPackageFamilyNameFromProgId @ 0x18010B7C0 (GetPackageFamilyNameFromProgId.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18010BF90 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     GetPackageInstallTime @ 0x18010C1C0 (GetPackageInstallTime.c)
 *     GetExtensionApplicationUserModelId @ 0x18010C340 (GetExtensionApplicationUserModelId.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18010D428 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     AppXGetApplicationData @ 0x180110D60 (AppXGetApplicationData.c)
 *     AppXLookupPerMachineValue @ 0x1801111B8 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1801129D8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x180113410 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18011365C (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 *     TelpReadUsersPolicySetting @ 0x18011BC94 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     EnumStateDestroy @ 0x18000D8D0 (EnumStateDestroy.c)
 *     StateObjectListAdd @ 0x18000DB2C (StateObjectListAdd.c)
 *     ClosePredefinedHandle @ 0x180078884 (ClosePredefinedHandle.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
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
      v7 = (_QWORD *)qword_1802B99D8;
      if ( qword_1802B99D8 )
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
                goto LABEL_20;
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
LABEL_20:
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
  if ( dword_1802B9974 )
  {
    RtlRunOnceExecuteOnce(&g_ProcessAppKeyEventInit, ProcessAppKeyEventInitFn, 0LL, 0LL);
    if ( NtQueryEvent(g_ProcessAppKeyEvent, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0 && v15 == 1 )
    {
      NtResetEvent(g_ProcessAppKeyEvent, 0LL);
      _InterlockedCompareExchange(&dword_1802B9974, 0, 1);
    }
  }
  return v4;
}
