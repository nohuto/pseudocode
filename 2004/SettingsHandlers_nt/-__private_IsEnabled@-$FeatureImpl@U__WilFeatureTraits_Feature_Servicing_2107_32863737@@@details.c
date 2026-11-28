/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4
 * Callers:
 *     ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x180022018 (--0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?OnAsyncInitComplete@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAXXZ @ 0x180022A30 (-OnAsyncInitComplete@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAXXZ.c)
 *     ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18002AA20 (-HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSe.c)
 *     ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002AB90 (-get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18002AEE0 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18002B430 (-HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingN.c)
 *     ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002B540 (-get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18002B7E0 (-HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAA.c)
 *     ?DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18002B8D0 (-DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEA.c)
 *     ?get_IsApplicable@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002B9B0 (-get_IsApplicable@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJP.c)
 *     ?HandleNotification@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18002CAA0 (-HandleNotification@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleS.c)
 *     ?HandleNotification@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18002DD90 (-HandleNotification@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSe.c)
 *     ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002DDE0 (-get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?HandleNotification@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18002F320 (-HandleNotification@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSetti.c)
 *     ?HandleNotification@CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800313E0 (-HandleNotification@CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@UEAAXAEAUBraille.c)
 *     ??0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800318E8 (--0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180031D20 (-HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingN.c)
 *     ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180032200 (-DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180019E84 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180039324 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@.c)
 */

bool __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(
        _DWORD *a1)
{
  unsigned int v2; // r8d
  bool v3; // bl
  __int64 v5; // [rsp+60h] [rbp+20h] BYREF
  int v6; // [rsp+68h] [rbp+28h] BYREF
  __int16 v7; // [rsp+6Ch] [rbp+2Ch]
  char v8; // [rsp+70h] [rbp+30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = *a1;
  v3 = (v5 & 8) != 0;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetCachedFeatureEnabledState(
                      a1,
                      &v8);
    v2 = v5;
  }
  LODWORD(v5) = 0;
  v6 = 0;
  BYTE4(v5) = 2;
  v7 = WORD2(v5);
  wil_details_FeatureReporting_ReportUsageToService(
    a1 + 2,
    0x1F575F9u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v3,
    3);
  return v3;
}
