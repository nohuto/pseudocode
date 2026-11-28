/*
 * XREFs of ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180024FBC
 * Callers:
 *     ?DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ @ 0x1800220B4 (-DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x1800243D8 (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x1800246F0 (-DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 *     ?DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NXZ @ 0x1800247D0 (-DoesGroupConfigExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_N.c)
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x1800248B0 (-DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x180024A60 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesCachedProfileExist_::_1_::dtor$0 @ 0x1800C2396 (_Windows--Internal--Shell--AssignedAccess--AssignedAccessControllerProxy--DoesCachedProfileExist.c)
 *     _ScaleFactorInfo::ScaleFactorInfo_::_1_::dtor$0 @ 0x1800C2402 (_ScaleFactorInfo--ScaleFactorInfo_--_1_--dtor$0.c)
 *     ??_GExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801AEBA0 (--_GExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEA.c)
 *     ??_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z @ 0x1801AEBF0 (--_GExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEAAPEAXI@Z.c)
 *     _GamingOverlayExperienceManager::QueryKey_::_1_::dtor$0 @ 0x180238D95 (_GamingOverlayExperienceManager--QueryKey_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::WriteKey_::_1_::dtor$0 @ 0x18023C53D (_GamingOverlayExperienceManager--WriteKey_--_1_--dtor$0.c)
 *     _GamingOverlayExperienceManager::XboxLiveRegKeyWatcherThread_::_1_::dtor$0 @ 0x18023C8A8 (_GamingOverlayExperienceManager--XboxLiveRegKeyWatcherThread_--_1_--dtor$0.c)
 *     _NotesManager::_SetShouldApplicationRestart_::_1_::dtor$0 @ 0x1802E0B76 (_NotesManager--_SetShouldApplicationRestart_--_1_--dtor$0.c)
 *     _CheckAndOpenRestrictionKey_::_1_::dtor$0 @ 0x180324D9C (_CheckAndOpenRestrictionKey_--_1_--dtor$0.c)
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$0 @ 0x180325B3D (_GetAllowedOverrideFolderParsingName_--_1_--dtor$0.c)
 *     _GetRestrictionAccessHKEY_::_1_::dtor$0 @ 0x1803276C6 (_GetRestrictionAccessHKEY_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$0 @ 0x180331351 (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$0.c)
 *     _ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor$12 @ 0x18034BA05 (_ClickNote--DoCustomLaunchIfUserOverridden_--_1_--dtor$12.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp_::_1_::dtor$0 @ 0x1804236C6 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForInboxApp_--_1_--dtor$0.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember_long__::_1_::dtor$1 @ 0x18042DABA (_OOBE--Health--details--OOBEScenarioEvents--SetHealthEventValueMember_long__--_1_--dtor$1.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember_bool__::_1_::dtor$1 @ 0x18042DC6A (_OOBE--Health--details--OOBEScenarioEvents--SetHealthEventValueMember_bool__--_1_--dtor$1.c)
 *     _OOBE::Health::details::OOBEScenarioEvents::Evaluate_::_1_::dtor$3 @ 0x18042E6E2 (_OOBE--Health--details--OOBEScenarioEvents--Evaluate_--_1_--dtor$3.c)
 *     _GetFirstRunTelemetryCorrelationId_::_1_::dtor$0 @ 0x18042E968 (_GetFirstRunTelemetryCorrelationId_--_1_--dtor$0.c)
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
