/*
 * XREFs of ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4
 * Callers:
 *     ?CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x18003A92C (-CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 *     ?CreateInstance@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@SAJAEAU_LanguageInformationItem@@PEAPEAV123@@Z @ 0x18003A9F8 (-CreateInstance@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@SAJAEAU_LanguageInfo.c)
 *     ?CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18003AB20 (-CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 *     ?SetValue@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18003DEC0 (-SetValue@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 *     ?SetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180048640 (-SetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUII.c)
 *     ?SetProperty@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800489E0 (-SetProperty@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAU.c)
 *     ?GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x180059810 (-GetAumidForSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 *     ?GetSid@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUserInfo@234@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@@Z @ 0x180059A44 (-GetSid@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAUIAssignedAccessUse.c)
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x180059B08 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18005A080 (-PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005A508 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z @ 0x18005A984 (-CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z.c)
 *     ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ @ 0x18005C03C (-EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJW4PillarHealth@@PEBG111PEAPEAV123@@Z @ 0x18005E454 (-CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJW4PillarHealth@@PEBG111P.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1800608DC (-UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     GetTemporarySingleAppSid @ 0x180081540 (GetTemporarySingleAppSid.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800C31D0 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CACC4 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7DE0 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800DF81C (-TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800E13D4 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x1800E2F38 (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 *     ?get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E5700 (-get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@.c)
 *     ?SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E9780 (-SetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 *     ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E9AE0 (-SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?SetProperty@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E9E70 (-SetProperty@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EA5B8 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x1800EAD98 (-_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800EEE88 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800EEFFC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800EFC18 (-_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z.c)
 *     ?CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x1800F0664 (-CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 *     ?SetValueString@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F0790 (-SetValueString@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x1800F0888 (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ?_InsertNewAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z @ 0x1800FD060 (-_InsertNewAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@Stor.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1801093D8 (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x18012880C (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@.c)
 *     ??0CJapaneseIME_UserWord@DataModel@SystemSettings@@QEAA@XZ @ 0x18012EFE4 (--0CJapaneseIME_UserWord@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@SAJAEAUDoublePinyinSchemeSettingNotificationItem@@PEAPEAV123@@Z @ 0x180138600 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@SAJAEAU.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNotificationItem@@PEAPEAV123@@Z @ 0x1801392A4 (-CreateInstance@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNot.c)
 *     ?CreateInstance@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNotificationItem@@PEAPEAV123@@Z @ 0x18013BA34 (-CreateInstance@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNotif.c)
 *     ?EnumFontCollections@DataModel@SystemSettings@@YAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x1801417AC (-EnumFontCollections@DataModel@SystemSettings@@YAJAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTask.c)
 *     ?HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014D0F0 (-HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z.c)
 *     ?Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154780 (-Invoke@CJapaneseIME_UserWord@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18015B1F0 (-SetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 *     ?_ClearText@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAXXZ @ 0x18015D34C (-_ClearText@CJapaneseIME_UserWord@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18015EB10 (-_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSetti.c)
 *     ?_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18015EC40 (-_InitializeStrings@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@MEA.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x18016098C (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180165C70 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18016A520 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x18016E580 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x180195C1C (-_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO.c)
 *     ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z @ 0x180198CAC (-CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PE.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x18019D004 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z @ 0x1801A48EC (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z.c)
 *     ??0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801ACA74 (--0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x1801AD61C (-CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentE.c)
 *     ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x1801AD788 (-CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4Enrol.c)
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801AD9D4 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     ?SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801B1430 (-SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x1801B4204 (-GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x1801B5920 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C2390 (-Invoke@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C5520 (-GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x1801C61F8 (-SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV-$ComPtr@U.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C66F0 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x1801C7BAC (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x1801C7C1C (-UpdateActionValueCachePenWorkspace@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4P.c)
 *     ?DoesLockdownSidExist@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801CC1FC (-DoesLockdownSidExist@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801CC6A4 (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801CDBA0 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801D17B8 (-CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 *     ?CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_OptionalFeaturesNotificationItem@23@PEAPEAV123@@Z @ 0x1801D1ACC (-CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_Opti.c)
 *     ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801D1F98 (-CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z.c)
 *     ?NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@@W4_CbsSessionState@@@Z @ 0x1801D4E6C (-NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18021A514 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18022EBA4 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800BE4F0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800C2C30 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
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
