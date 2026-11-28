/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4
 * Callers:
 *     RegisterStateChangeNotification @ 0x180003570 (RegisterStateChangeNotification.c)
 *     GetAppDataFolder @ 0x180004A30 (GetAppDataFolder.c)
 *     RegisterStateLock @ 0x180005590 (RegisterStateLock.c)
 *     UnregisterStateLock @ 0x180005670 (UnregisterStateLock.c)
 *     CreateStateLock @ 0x1800056B0 (CreateStateLock.c)
 *     AcquireStateLock @ 0x180005820 (AcquireStateLock.c)
 *     GetPublisherRootFolder @ 0x180006DB0 (GetPublisherRootFolder.c)
 *     GetStateRootFolderBase @ 0x180007140 (GetStateRootFolderBase.c)
 *     GetSystemAppDataFolder @ 0x180007990 (GetSystemAppDataFolder.c)
 *     GetHivePath @ 0x180007C80 (GetHivePath.c)
 *     OpenStateExplicitForUserSid @ 0x180008370 (OpenStateExplicitForUserSid.c)
 *     UnregisterStateChangeNotification @ 0x1800088F0 (UnregisterStateChangeNotification.c)
 *     OpenState @ 0x18000B260 (OpenState.c)
 *     EnumerateStateContainerItems @ 0x18000C600 (EnumerateStateContainerItems.c)
 *     EnumerateStateAtomValues @ 0x18000CC10 (EnumerateStateAtomValues.c)
 *     QueryStateContainerItemInfo @ 0x18000CD00 (QueryStateContainerItemInfo.c)
 *     DeleteStateContainer @ 0x18000D670 (DeleteStateContainer.c)
 *     DeleteStateContainerValue @ 0x18000DCA0 (DeleteStateContainerValue.c)
 *     CreateStateChangeNotification @ 0x18000FDE0 (CreateStateChangeNotification.c)
 *     GetSharedLocalFolder @ 0x180017580 (GetSharedLocalFolder.c)
 *     GetSystemAppDataKey @ 0x180018010 (GetSystemAppDataKey.c)
 *     GetStateFolder @ 0x180018310 (GetStateFolder.c)
 *     CreateStateContainer @ 0x180018480 (CreateStateContainer.c)
 *     CreateStateSubcontainer @ 0x180018660 (CreateStateSubcontainer.c)
 *     OpenStateExplicit @ 0x180019E40 (OpenStateExplicit.c)
 *     QueryStateAtomValueInfo @ 0x18002F570 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x18002FE60 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x1800317A0 (ReadStateContainerValue.c)
 *     GetSerializedAtomBytes @ 0x1800456B0 (GetSerializedAtomBytes.c)
 *     DuplicateStateContainerHandle @ 0x1800605F0 (DuplicateStateContainerHandle.c)
 *     OpenStateAtom @ 0x180066370 (OpenStateAtom.c)
 *     DeleteStateAtomValue @ 0x18006A7C0 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x18006A950 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x18006E8F0 (WriteStateContainerValue.c)
 *     GetStateRootFolder @ 0x18007B150 (GetStateRootFolder.c)
 *     SubscribeStateChangeNotification @ 0x18007DBB0 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007F490 (OpenStateExplicitForUserSidString.c)
 *     UnsubscribeStateChangeNotification @ 0x180081E40 (UnsubscribeStateChangeNotification.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800D9C50 (CheckIfStateChangeNotificationExists.c)
 *     CommitStateAtom @ 0x1800D9D30 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800D9EB0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800D9F80 (GetRoamingLastObservedChangeTime.c)
 *     GetSecureSystemAppDataFolder @ 0x1800DA020 (GetSecureSystemAppDataFolder.c)
 *     GetStateSettingsFolder @ 0x1800DA170 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x1800DA230 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800DA300 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800DA3E0 (PublishStateChangeNotification.c)
 *     ResetState @ 0x1800DA580 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1800DA650 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1800DA730 (SetStateVersion.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180046F58 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    (__int64)this,
    a2,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    0LL,
    0LL,
    retaddr,
    3,
    (int)a4);
}
