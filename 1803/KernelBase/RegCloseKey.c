/*
 * XREFs of RegCloseKey @ 0x180031CA0
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180001B28 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180004ED8 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180005CA4 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x1800213D0 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800214E4 (GetSpecificDynamicTimeZoneInformation.c)
 *     GetPackageVolumeSisPath @ 0x180022400 (GetPackageVolumeSisPath.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180022B80 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180022ED0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x180023A60 (AppXGetPackageCapabilities.c)
 *     AppXGetPackageSid @ 0x180023D20 (AppXGetPackageSid.c)
 *     ExtensionProgIdExists @ 0x180024460 (ExtensionProgIdExists.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x1800245A4 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetExtensionProgIds @ 0x180024870 (GetExtensionProgIds.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x1800253A0 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180025780 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025C70 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x180027978 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180027BF8 (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180027CC0 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x180028070 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ??1StateSpace@@QEAA@XZ @ 0x180028D74 (--1StateSpace@@QEAA@XZ.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800297E0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180029B38 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18002A018 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     CloseStateContainer @ 0x18002ABC0 (CloseStateContainer.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18002CF08 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18002D0B8 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegCreateKeyExInternalW @ 0x18002D740 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x18002E700 (RegOpenKeyExInternalA.c)
 *     RegEnumValueW @ 0x18002EA40 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18002F4C0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002F820 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002FD00 (RegEnumKeyExW.c)
 *     RegGetValueW @ 0x18002FF20 (RegGetValueW.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     MapPredefinedHandleInternal @ 0x180030AF0 (MapPredefinedHandleInternal.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003EA54 (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18003EBD0 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x18003EF10 (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18003EF98 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F030 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003F7F0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18003FD18 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003FF8C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180042978 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     common_GetAcceptLanguages @ 0x180042BAC (common_GetAcceptLanguages.c)
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x180042CE8 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 *     SHRegCloseUSKey @ 0x180054C10 (SHRegCloseUSKey.c)
 *     RegGetValueA @ 0x180054CA0 (RegGetValueA.c)
 *     RegSetKeySecurity @ 0x180055FA0 (RegSetKeySecurity.c)
 *     RegDeleteTreeW @ 0x180056120 (RegDeleteTreeW.c)
 *     RegDeleteKeyValueW @ 0x1800563B0 (RegDeleteKeyValueW.c)
 *     RegGetKeySecurity @ 0x180056EC0 (RegGetKeySecurity.c)
 *     RegSetKeyValueW @ 0x180057150 (RegSetKeyValueW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800577C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     TelpReadGroupPolicySetting @ 0x180058890 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x180058AB0 (TelpReadMdmSetting.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x180059EAC (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006124C (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180066860 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800668F8 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18006AE78 (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     AppXGetOSMaxVersionTested @ 0x18006DC70 (AppXGetOSMaxVersionTested.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006EC98 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A124C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1294 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??1AutoHandleHKEY@Common@@QEAA@XZ @ 0x1800A12AC (--1AutoHandleHKEY@Common@@QEAA@XZ.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800A91AC (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AAA68 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     IsInternetESCEnabled @ 0x1800AC040 (IsInternetESCEnabled.c)
 *     RemapPredefinedHandleInternal @ 0x1800C0F40 (RemapPredefinedHandleInternal.c)
 *     DuplicateKey @ 0x1800C1308 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x1800C1910 (RegCopyTreeW.c)
 *     RegDeleteKeyValueA @ 0x1800C1C50 (RegDeleteKeyValueA.c)
 *     RegSetKeyValueA @ 0x1800C1CB0 (RegSetKeyValueA.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800C60B8 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800C6160 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800C6FAC (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800C7138 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800C71FC (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800C72E8 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800C7FF0 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     DeletePackageFullName @ 0x1800C8C4C (DeletePackageFullName.c)
 *     AddExtensionProgId @ 0x1800C8ED0 (AddExtensionProgId.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C93F0 (GetPackageFamilyNameFromProgId.c)
 *     RemoveExtensionProgIds @ 0x1800C9690 (RemoveExtensionProgIds.c)
 *     DestroyRegistryTree @ 0x1800CA0A0 (DestroyRegistryTree.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CA8D0 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     AddPackageToFamilyXref @ 0x1800CAAE0 (AddPackageToFamilyXref.c)
 *     GetPackageInstallTime @ 0x1800CB030 (GetPackageInstallTime.c)
 *     RemovePackageFromFamilyXref @ 0x1800CB0E0 (RemovePackageFromFamilyXref.c)
 *     EnumerateExtensionNames @ 0x1800CD100 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CD350 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800CD9B0 (GetExtensionProperty.c)
 *     SetExtensionProperty @ 0x1800CDF20 (SetExtensionProperty.c)
 *     GetAppModelVersion @ 0x1800CE920 (GetAppModelVersion.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800CEB98 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800D1958 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800D1A94 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x1800D1C7C (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     AppXGetApplicationData @ 0x1800D1F40 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800D2160 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800D2270 (AppXGetOSMinVersion.c)
 *     AppXLookupPerMachineValue @ 0x1800D2494 (AppXLookupPerMachineValue.c)
 *     AppXUpdatePackageCapabilities @ 0x1800D2670 (AppXUpdatePackageCapabilities.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800D37F8 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800D3880 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800D3FD8 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800D4E2C (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800D566C (-GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800D5C50 (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     _lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator() @ 0x1800D65AC (_lambda_f9bf5f6e6d67481dba0a34289b8d9168_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@@Z @ 0x1800D6F58 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800D7264 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     SwitchedRegCloseKeyRaiseUMException_Current @ 0x180032450 (SwitchedRegCloseKeyRaiseUMException_Current.c)
 *     EnumStateDestroy @ 0x18005B090 (EnumStateDestroy.c)
 *     StateObjectListAdd @ 0x18005B2CC (StateObjectListAdd.c)
 *     ClosePredefinedHandle @ 0x18006237C (ClosePredefinedHandle.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x1800629A0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)
{
  void (*v1)(void); // rax
  __int64 (__fastcall *v2)(); // rcx
  struct _PEB *v3; // rax
  HANDLE v4; // rbx
  int v5; // eax
  ULONG v6; // ebx
  __int64 ClassesEnumTableAddressInternal; // rdi
  _RTL_CRITICAL_SECTION *v9; // r14
  _QWORD *v10; // rcx
  _QWORD *v11; // rdi
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // r8
  _QWORD *v15; // rax
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF
  int ProcessInformation; // [rsp+68h] [rbp+10h] BYREF
  char EventInformation; // [rsp+70h] [rbp+18h] BYREF
  int v19; // [rsp+74h] [rbp+1Ch]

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
  {
    v2 = SwitchedRegCloseKeyNoRaiseUMException_WinBLUE;
    if ( (char *)v1 == (char *)SwitchedRegCloseKeyNoRaiseUMException_WinBLUE )
    {
      v3 = NtCurrentPeb();
      if ( dword_18023D0E8 )
      {
        if ( v3->BeingDebugged != 1 )
        {
          ProcessInformation = 0;
          if ( !NtSetInformationProcess(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  ProcessRaiseUMExceptionOnInvalidHandleClose,
                  &ProcessInformation,
                  4u) )
            dword_18023D0E8 = 0;
        }
      }
    }
    else if ( (char *)v1 == (char *)SwitchedRegCloseKeyRaiseUMException_Current )
    {
      SwitchedRegCloseKeyRaiseUMException_Current();
    }
    else
    {
      v1();
    }
  }
  v4 = Handle;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
  {
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v2) )
      goto LABEL_15;
    v6 = PerfRegCloseKey(&Handle);
  }
  else
  {
    if ( ((unsigned __int8)Handle & 2) != 0 )
    {
      ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal(v2);
      v9 = (_RTL_CRITICAL_SECTION *)(ClassesEnumTableAddressInternal + 8);
      RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(ClassesEnumTableAddressInternal + 8));
      v10 = *(_QWORD **)(ClassesEnumTableAddressInternal + 72);
      if ( v10 )
      {
        do
        {
          v11 = (_QWORD *)*v10;
          v12 = (_QWORD *)v10[3];
          if ( v12 )
          {
            while ( v4 != (HANDLE)v12[2] )
            {
              v12 = (_QWORD *)*v12;
              if ( !v12 )
                goto LABEL_23;
            }
            if ( v12 != (_QWORD *)v10[3] )
            {
              v14 = (_QWORD *)v12[1];
              v15 = (_QWORD *)*v12;
              if ( v14 )
                *v14 = v15;
              if ( v15 )
                v15[1] = v14;
              StateObjectListAdd();
            }
            v13 = (_QWORD *)*v12;
            v10[3] = *v12;
            if ( v13 )
              v13[1] = 0LL;
            EnumStateDestroy(v12);
          }
LABEL_23:
          v10 = v11;
        }
        while ( v11 );
      }
      RtlLeaveCriticalSection(v9);
      v4 = Handle;
    }
    v5 = NtClose(v4);
    if ( v5 >= 0 )
    {
      Handle = 0LL;
LABEL_15:
      v6 = 0;
      goto LABEL_16;
    }
    v6 = RtlNtStatusToDosError(v5);
  }
LABEL_16:
  if ( dword_18023F90C )
  {
    RtlRunOnceExecuteOnce(&g_ProcessAppKeyEventInit, ProcessAppKeyEventInitFn, 0LL, 0LL);
    if ( NtQueryEvent(g_ProcessAppKeyEvent, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0 && v19 == 1 )
    {
      NtResetEvent(g_ProcessAppKeyEvent, 0LL);
      _InterlockedCompareExchange(&dword_18023F90C, 0, 1);
    }
  }
  return v6;
}
