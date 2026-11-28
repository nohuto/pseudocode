/*
 * XREFs of ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800411C0
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18008674C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_ef4c4d1262c3c100f256c08425841cf3_::operator() @ 0x1800C0B14 (_lambda_ef4c4d1262c3c100f256c08425841cf3_--operator().c)
 *     __lambda_ef4c4d1262c3c100f256c08425841cf3_::operator()_::_1_::dtor$0 @ 0x1800C0BD1 (__lambda_ef4c4d1262c3c100f256c08425841cf3_--operator()_--_1_--dtor$0.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800CA740 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 *     _lambda_8ef4991a5d062220c31ccf3f285c5be2_::operator() @ 0x1800CB510 (_lambda_8ef4991a5d062220c31ccf3f285c5be2_--operator().c)
 *     _QuietHoursService::InitializeExclusionList_::_1_::dtor$0 @ 0x1800DD68B (_QuietHoursService--InitializeExclusionList_--_1_--dtor$0.c)
 *     _ScaleFactorInfo::ScaleFactorInfo_::_1_::dtor$0 @ 0x1800DF4DB (_ScaleFactorInfo--ScaleFactorInfo_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::XboxLiveRegKeyWatcherThread_::_1_::dtor$0 @ 0x1800DFE31 (_GamingOverlayExperienceManager--XboxLiveRegKeyWatcherThread_--_1_--dtor$0.c)
 *     _CMiracastBannerExperienceManager::_ReadWindowWidthFromRegistry_::_1_::dtor$0 @ 0x1801EED55 (_CMiracastBannerExperienceManager--_ReadWindowWidthFromRegistry_--_1_--dtor$0.c)
 *     _CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry_::_1_::dtor$0 @ 0x1801EF16C (_CMiracastBannerExperienceManager--_SaveWindowWidthToRegistry_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::QueryKey_::_1_::dtor$0 @ 0x18022F1A6 (_GamingOverlayExperienceManager--QueryKey_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::WriteKey_::_1_::dtor$0 @ 0x180232456 (_GamingOverlayExperienceManager--WriteKey_--_1_--dtor$0.c)
 *     _NotesManager::_SetShouldApplicationRestart_::_1_::dtor$0 @ 0x1802CFBEB (_NotesManager--_SetShouldApplicationRestart_--_1_--dtor$0.c)
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$0 @ 0x18031636C (_GetAllowedOverrideFolderParsingName_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$0 @ 0x1803223B8 (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$1 @ 0x1803223C4 (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$1.c)
 *     _TryCheckAndOpenRestrictionKey_::_1_::dtor$0 @ 0x180322DF6 (_TryCheckAndOpenRestrictionKey_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$0 @ 0x180322FB7 (_TryGetRestrictionAccessHKEY_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$1 @ 0x180322FC3 (_TryGetRestrictionAccessHKEY_--_1_--dtor$1.c)
 *     _TryGetRestrictionAccessHKEYWorker_::_1_::dtor$0 @ 0x180323154 (_TryGetRestrictionAccessHKEYWorker_--_1_--dtor$0.c)
 *     _ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor$14 @ 0x18033E9C0 (_ClickNote--DoCustomLaunchIfUserOverridden_--_1_--dtor$14.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp_::_1_::dtor$0 @ 0x180409587 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForInboxApp_--_1_--dtor$0.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember_long__::_1_::dtor$1 @ 0x180413677 (_OOBE--Health--details--OOBEScenarioEvents--SetHealthEventValueMember_long__--_1_--dtor$1.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember_bool__::_1_::dtor$1 @ 0x18041382B (_OOBE--Health--details--OOBEScenarioEvents--SetHealthEventValueMember_bool__--_1_--dtor$1.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::Evaluate_::_1_::dtor$3 @ 0x1804143C8 (_OOBE--Health--details--OOBEScenarioEvents--Evaluate_--_1_--dtor$3.c)
 *     _GetFirstRunTelemetryCorrelationId_::_1_::dtor$0 @ 0x180414647 (_GetFirstRunTelemetryCorrelationId_--_1_--dtor$0.c)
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
