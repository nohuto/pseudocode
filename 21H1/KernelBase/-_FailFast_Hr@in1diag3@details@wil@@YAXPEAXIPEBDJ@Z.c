/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x180001690 (GetSecureSystemAppDataFolder.c)
 *     GetSystemAppDataFolder @ 0x18000C1C0 (GetSystemAppDataFolder.c)
 *     GetAppDataFolder @ 0x18000C2E0 (GetAppDataFolder.c)
 *     QueryStateAtomValueInfo @ 0x180013030 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x1800146D0 (ReadStateAtomValue.c)
 *     QueryStateContainerItemInfo @ 0x180016030 (QueryStateContainerItemInfo.c)
 *     ReadStateContainerValue @ 0x180016220 (ReadStateContainerValue.c)
 *     CreateStateSubcontainer @ 0x1800183E0 (CreateStateSubcontainer.c)
 *     OpenStateExplicit @ 0x18003ACE0 (OpenStateExplicit.c)
 *     GetStateFolder @ 0x18003B620 (GetStateFolder.c)
 *     CreateStateContainer @ 0x18003B820 (CreateStateContainer.c)
 *     GetSerializedAtomBytes @ 0x180044B30 (GetSerializedAtomBytes.c)
 *     OpenStateAtom @ 0x180044C90 (OpenStateAtom.c)
 *     EnumerateStateContainerItems @ 0x180045DF0 (EnumerateStateContainerItems.c)
 *     EnumerateStateAtomValues @ 0x180046530 (EnumerateStateAtomValues.c)
 *     DuplicateStateContainerHandle @ 0x18004FA80 (DuplicateStateContainerHandle.c)
 *     OpenState @ 0x18005EB90 (OpenState.c)
 *     CreateStateChangeNotification @ 0x18006FD50 (CreateStateChangeNotification.c)
 *     GetSystemAppDataKey @ 0x1800701B0 (GetSystemAppDataKey.c)
 *     DeleteStateAtomValue @ 0x180070890 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x180070A30 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180071C30 (WriteStateContainerValue.c)
 *     OpenStateExplicitForUserSid @ 0x180078690 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolder @ 0x180078820 (GetStateRootFolder.c)
 *     DeleteStateContainerValue @ 0x18007B480 (DeleteStateContainerValue.c)
 *     SubscribeStateChangeNotification @ 0x18007B890 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007D040 (OpenStateExplicitForUserSidString.c)
 *     GetStateRootFolderBase @ 0x18007D4B0 (GetStateRootFolderBase.c)
 *     GetPublisherRootFolder @ 0x18007D8D0 (GetPublisherRootFolder.c)
 *     UnsubscribeStateChangeNotification @ 0x18007EE00 (UnsubscribeStateChangeNotification.c)
 *     GetSharedLocalFolder @ 0x180080990 (GetSharedLocalFolder.c)
 *     CreateStateLock @ 0x180085F60 (CreateStateLock.c)
 *     AcquireStateLock @ 0x180086340 (AcquireStateLock.c)
 *     GetHivePath @ 0x180086880 (GetHivePath.c)
 *     CheckIfStateChangeNotificationExists @ 0x180087350 (CheckIfStateChangeNotificationExists.c)
 *     DeleteStateContainer @ 0x180087450 (DeleteStateContainer.c)
 *     CommitStateAtom @ 0x1800DFE30 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800DFFD0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800E00B0 (GetRoamingLastObservedChangeTime.c)
 *     GetStateSettingsFolder @ 0x1800E01F0 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x1800E02C0 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800E03A0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800E0460 (PublishStateChangeNotification.c)
 *     RegisterStateChangeNotification @ 0x1800E0500 (RegisterStateChangeNotification.c)
 *     RegisterStateLock @ 0x1800E05F0 (RegisterStateLock.c)
 *     ResetState @ 0x1800E06D0 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1800E07B0 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1800E08A0 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x1800E0950 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x1800E0A30 (UnregisterStateLock.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x1800F1DDC (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180041B68 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 3, (int)a4);
}
