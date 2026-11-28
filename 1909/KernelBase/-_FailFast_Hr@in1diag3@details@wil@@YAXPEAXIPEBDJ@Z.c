/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D93DC
 * Callers:
 *     GetAppDataFolder @ 0x1800038B0 (GetAppDataFolder.c)
 *     GetHivePath @ 0x1800060E0 (GetHivePath.c)
 *     GetSystemAppDataFolder @ 0x180006210 (GetSystemAppDataFolder.c)
 *     GetPublisherRootFolder @ 0x180006290 (GetPublisherRootFolder.c)
 *     AcquireStateLock @ 0x180006770 (AcquireStateLock.c)
 *     UnregisterStateLock @ 0x1800069F0 (UnregisterStateLock.c)
 *     RegisterStateChangeNotification @ 0x180006AC0 (RegisterStateChangeNotification.c)
 *     CloseStateLock @ 0x180006BA0 (CloseStateLock.c)
 *     RegisterStateLock @ 0x180006C70 (RegisterStateLock.c)
 *     UnregisterStateChangeNotification @ 0x180006D40 (UnregisterStateChangeNotification.c)
 *     CreateStateLock @ 0x180006E50 (CreateStateLock.c)
 *     DeleteStateContainer @ 0x180008A00 (DeleteStateContainer.c)
 *     DeleteStateContainerValue @ 0x180008AF0 (DeleteStateContainerValue.c)
 *     DeleteStateAtomValue @ 0x180009810 (DeleteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180009910 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x180009A30 (WriteStateAtomValue.c)
 *     ReadStateAtomValue @ 0x180009B40 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180009C80 (ReadStateContainerValue.c)
 *     QueryStateAtomValueInfo @ 0x18000A760 (QueryStateAtomValueInfo.c)
 *     EnumerateStateContainerItems @ 0x18000A840 (EnumerateStateContainerItems.c)
 *     EnumerateStateAtomValues @ 0x18000AEC0 (EnumerateStateAtomValues.c)
 *     QueryStateContainerItemInfo @ 0x18000C040 (QueryStateContainerItemInfo.c)
 *     CreateStateSubcontainer @ 0x180026EC0 (CreateStateSubcontainer.c)
 *     DuplicateStateContainerHandle @ 0x1800715C0 (DuplicateStateContainerHandle.c)
 *     CreateStateContainer @ 0x1800731D0 (CreateStateContainer.c)
 *     OpenStateAtom @ 0x180074350 (OpenStateAtom.c)
 *     GetStateFolder @ 0x180075320 (GetStateFolder.c)
 *     GetSystemAppDataKey @ 0x180075830 (GetSystemAppDataKey.c)
 *     OpenStateExplicit @ 0x1800758C0 (OpenStateExplicit.c)
 *     GetSerializedAtomBytes @ 0x1800786C0 (GetSerializedAtomBytes.c)
 *     CreateStateAtom @ 0x18007AFF0 (CreateStateAtom.c)
 *     OpenStateExplicitForUserSid @ 0x18007C2C0 (OpenStateExplicitForUserSid.c)
 *     GetSharedLocalFolder @ 0x18007C870 (GetSharedLocalFolder.c)
 *     GetStateRootFolder @ 0x18007C9C0 (GetStateRootFolder.c)
 *     SubscribeStateChangeNotification @ 0x18007F1D0 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007F9A0 (OpenStateExplicitForUserSidString.c)
 *     CreateStateChangeNotification @ 0x18007FA90 (CreateStateChangeNotification.c)
 *     OpenState @ 0x180080850 (OpenState.c)
 *     GetStateRootFolderBase @ 0x180080CA0 (GetStateRootFolderBase.c)
 *     UnsubscribeStateChangeNotification @ 0x180081490 (UnsubscribeStateChangeNotification.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800D9450 (CheckIfStateChangeNotificationExists.c)
 *     CommitStateAtom @ 0x1800D9530 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800D9670 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800D9740 (GetRoamingLastObservedChangeTime.c)
 *     GetSecureSystemAppDataFolder @ 0x1800D97E0 (GetSecureSystemAppDataFolder.c)
 *     GetStateSettingsFolder @ 0x1800D9930 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x1800D99F0 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800D9AC0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800D9BA0 (PublishStateChangeNotification.c)
 *     ReleaseStateLock @ 0x1800D9CA0 (ReleaseStateLock.c)
 *     ResetState @ 0x1800D9D70 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1800D9E40 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1800D9F20 (SetStateVersion.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18000B994 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_Hr(
    (__int64)this,
    a2,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    0LL,
    0LL);
}
