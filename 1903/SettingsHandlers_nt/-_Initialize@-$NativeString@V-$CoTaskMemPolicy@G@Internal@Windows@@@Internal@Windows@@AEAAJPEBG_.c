/*
 * XREFs of ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0604
 * Callers:
 *     ?CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x18004B9EC (-CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 *     ?CreateInstance@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@SAJAEAU_LanguageInformationItem@@PEAPEAV123@@Z @ 0x18004BAB4 (-CreateInstance@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@SAJAEAU_LanguageInfo.c)
 *     ?CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18004BBDC (-CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 *     ?SetValue@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18004EF50 (-SetValue@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 *     ?SetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800609E0 (-SetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUII.c)
 *     ?SetProperty@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180060D80 (-SetProperty@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAU.c)
 *     ?GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x18006E584 (-GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 *     ?GetSid@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x18006E7C4 (-GetSid@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUse.c)
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x18006E894 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18006EE0C (-PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006F2A8 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z @ 0x180070158 (-CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z.c)
 *     ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ @ 0x180071ACC (-EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJW4PillarHealth@@PEBG111PEAPEAV123@@Z @ 0x180074294 (-CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJW4PillarHealth@@PEBG111P.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180076670 (-UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     GetTemporarySingleAppSid @ 0x18009F5E8 (GetTemporarySingleAppSid.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800E0080 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E7714 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F4230 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800FBA4C (-TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FD4A4 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x1800FEF78 (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 *     ?get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180101740 (-get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@.c)
 *     ?SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801056D0 (-SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 *     ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180105A30 (-SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?SetProperty@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180105DD0 (-SetProperty@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180106518 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x180106CF0 (-_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x18010AE18 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18010AF98 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x18010BBB0 (-_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z.c)
 *     ?CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x18010C604 (-CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 *     ?SetValueString@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010C730 (-SetValueString@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x18010C828 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ?_InsertNewAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z @ 0x1801189F4 (-_InsertNewAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@Stor.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x18012428C (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x18014513C (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x180145D00 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x18016B03C (-_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO.c)
 *     ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z @ 0x18016E07C (-CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PE.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180171F94 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z @ 0x18017A268 (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z.c)
 *     ??0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x180181130 (--0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x180181C7C (-CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentE.c)
 *     ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x180181DE8 (-CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4Enrol.c)
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x180181F94 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     ?SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180185510 (-SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x180188154 (-GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x1801897C0 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180196210 (-Invoke@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801993F0 (-GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x18019A0D0 (-SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV-$ComPtr@U.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019A5E0 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x18019BABC (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x18019BB2C (-UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4P.c)
 *     ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18019F90C (-DoesLockdownSidExist@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18019FDB4 (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801A12C0 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x1801A2178 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@.c)
 *     ?CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801A5D48 (-CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 *     ?CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_OptionalFeaturesNotificationItem@23@PEAPEAV123@@Z @ 0x1801A604C (-CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_Opti.c)
 *     ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801A6518 (-CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z.c)
 *     ?NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@@W4_CbsSessionState@@@Z @ 0x1801A9468 (-NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801EC724 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180200774 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800DC488 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800DFAE0 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        __int64 a1,
        char *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  int v6; // esi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax

  v3 = a3;
  v6 = 0;
  if ( a2 )
  {
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&a2[2 * v8] );
    if ( a3 == -1LL )
    {
      v3 = v8;
      v7 = v8;
    }
    else if ( a3 >= v8 )
    {
      do
        ++v7;
      while ( *(_WORD *)&a2[2 * v7] );
    }
    else
    {
      v7 = a3;
    }
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v3);
    if ( v6 >= 0 )
    {
      StringCchCopyNW(*(char **)a1, v3 + 1, a2, v7);
      *(_QWORD *)(a1 + 8) = v7;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  }
  return (unsigned int)v6;
}
