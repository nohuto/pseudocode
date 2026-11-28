/*
 * XREFs of ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180040730
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18008640C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_ef4c4d1262c3c100f256c08425841cf3_::operator() @ 0x1800BFF14 (_lambda_ef4c4d1262c3c100f256c08425841cf3_--operator().c)
 *     __lambda_ef4c4d1262c3c100f256c08425841cf3_::operator()_::_1_::dtor$0 @ 0x1800BFFD1 (__lambda_ef4c4d1262c3c100f256c08425841cf3_--operator()_--_1_--dtor$0.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800C73A0 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 *     _lambda_8ef4991a5d062220c31ccf3f285c5be2_::operator() @ 0x1800C8170 (_lambda_8ef4991a5d062220c31ccf3f285c5be2_--operator().c)
 *     _QuietHoursService::InitializeExclusionList_::_1_::dtor$0 @ 0x1800DA1AB (_QuietHoursService--InitializeExclusionList_--_1_--dtor$0.c)
 *     _ScaleFactorInfo::ScaleFactorInfo_::_1_::dtor$0 @ 0x1800DC003 (_ScaleFactorInfo--ScaleFactorInfo_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::XboxLiveRegKeyWatcherThread_::_1_::dtor$0 @ 0x1800DC941 (_GamingOverlayExperienceManager--XboxLiveRegKeyWatcherThread_--_1_--dtor$0.c)
 *     _CMiracastBannerExperienceManager::_ReadWindowWidthFromRegistry_::_1_::dtor$0 @ 0x1801EC795 (_CMiracastBannerExperienceManager--_ReadWindowWidthFromRegistry_--_1_--dtor$0.c)
 *     _CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry_::_1_::dtor$0 @ 0x1801ECBAC (_CMiracastBannerExperienceManager--_SaveWindowWidthToRegistry_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::QueryKey_::_1_::dtor$0 @ 0x18022D4D6 (_GamingOverlayExperienceManager--QueryKey_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::WriteKey_::_1_::dtor$0 @ 0x180230786 (_GamingOverlayExperienceManager--WriteKey_--_1_--dtor$0.c)
 *     _NotesManager::_SetShouldApplicationRestart_::_1_::dtor$0 @ 0x1802CF08B (_NotesManager--_SetShouldApplicationRestart_--_1_--dtor$0.c)
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$0 @ 0x1803157FC (_GetAllowedOverrideFolderParsingName_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$0 @ 0x180321848 (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$1 @ 0x180321854 (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$1.c)
 *     _TryCheckAndOpenRestrictionKey_::_1_::dtor$0 @ 0x180322286 (_TryCheckAndOpenRestrictionKey_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$0 @ 0x180322447 (_TryGetRestrictionAccessHKEY_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$1 @ 0x180322453 (_TryGetRestrictionAccessHKEY_--_1_--dtor$1.c)
 *     _TryGetRestrictionAccessHKEYWorker_::_1_::dtor$0 @ 0x1803225E4 (_TryGetRestrictionAccessHKEYWorker_--_1_--dtor$0.c)
 *     _ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor$14 @ 0x18033DE30 (_ClickNote--DoCustomLaunchIfUserOverridden_--_1_--dtor$14.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp_::_1_::dtor$0 @ 0x180408C47 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForInboxApp_--_1_--dtor$0.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember_long__::_1_::dtor$1 @ 0x180412D37 (_OOBE--Health--details--OOBEScenarioEvents--SetHealthEventValueMember_long__--_1_--dtor$1.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember_bool__::_1_::dtor$1 @ 0x180412EEB (_OOBE--Health--details--OOBEScenarioEvents--SetHealthEventValueMember_bool__--_1_--dtor$1.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::Evaluate_::_1_::dtor$3 @ 0x180413A88 (_OOBE--Health--details--OOBEScenarioEvents--Evaluate_--_1_--dtor$3.c)
 *     _GetFirstRunTelemetryCorrelationId_::_1_::dtor$0 @ 0x180413D07 (_GetFirstRunTelemetryCorrelationId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(HKEY *this)
{
  HKEY v1; // rcx

  v1 = *this;
  if ( v1 )
    RegCloseKey(v1);
}
