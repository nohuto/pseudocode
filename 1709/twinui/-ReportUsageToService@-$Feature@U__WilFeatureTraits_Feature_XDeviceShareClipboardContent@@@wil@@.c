/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XDeviceShareClipboardContent@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18026FD48
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_XDeviceShareClipboardContent@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18026F8A8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_XDeviceShareClipboardContent.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_XDeviceShareClipboardContent>::ReportUsageToService(
        bool enabled,
        wil::ReportingKind kind,
        unsigned __int64 addend)
{
  __int16 v3; // [rsp+54h] [rbp+1Ch]
  FEATURE_LOGGED_TRAITS loggedTraits; // [rsp+58h] [rbp+20h] BYREF

  HIBYTE(v3) = BYTE5(addend);
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_XDeviceShareClipboardContent>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_XDeviceShareClipboardContent>::GetCachedFeatureEnabledState(enabled);
  LOBYTE(v3) = 0;
  *(_DWORD *)&loggedTraits.version = 0;
  *(_WORD *)&loggedTraits.stage = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_XDeviceShareClipboardContent>::GetFeaturePropertyCache'::`2'::data,
    0x840E80u,
    &loggedTraits,
    0,
    wil_ReportingKind_DeviceUsage);
}
