/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC
 * Callers:
 *     GetStateVersion @ 0x1800016A0 (GetStateVersion.c)
 *     CreateStateLock @ 0x1800016E0 (CreateStateLock.c)
 *     GetAppDataFolder @ 0x180001930 (GetAppDataFolder.c)
 *     GetStateRootFolder @ 0x180001A50 (GetStateRootFolder.c)
 *     AcquireStateLock @ 0x180003E80 (AcquireStateLock.c)
 *     GetHivePath @ 0x180025060 (GetHivePath.c)
 *     GetStateFolder @ 0x180027860 (GetStateFolder.c)
 *     CreateStateContainer @ 0x180028000 (CreateStateContainer.c)
 *     OpenStateExplicit @ 0x180028470 (OpenStateExplicit.c)
 *     GetSystemAppDataKey @ 0x180028CE0 (GetSystemAppDataKey.c)
 *     QueryStateContainerItemInfo @ 0x18002A170 (QueryStateContainerItemInfo.c)
 *     OpenStateAtom @ 0x18002A1E0 (OpenStateAtom.c)
 *     DuplicateStateContainerHandle @ 0x18002A2B0 (DuplicateStateContainerHandle.c)
 *     CreateStateSubcontainer @ 0x18002A540 (CreateStateSubcontainer.c)
 *     ReadStateContainerValue @ 0x18002ACF0 (ReadStateContainerValue.c)
 *     ReadStateAtomValue @ 0x18002B790 (ReadStateAtomValue.c)
 *     QueryStateAtomValueInfo @ 0x18002B900 (QueryStateAtomValueInfo.c)
 *     WriteStateAtomValue @ 0x180064A30 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x1800653A0 (WriteStateContainerValue.c)
 *     EnumerateStateContainerItems @ 0x180065F70 (EnumerateStateContainerItems.c)
 *     DeleteStateAtomValue @ 0x18006ABB0 (DeleteStateAtomValue.c)
 *     GetSerializedAtomBytes @ 0x18006B2A0 (GetSerializedAtomBytes.c)
 *     GetSharedLocalFolder @ 0x18006DF10 (GetSharedLocalFolder.c)
 *     CreateStateChangeNotification @ 0x18006EB80 (CreateStateChangeNotification.c)
 *     SubscribeStateChangeNotification @ 0x18006FC90 (SubscribeStateChangeNotification.c)
 *     EnumerateStateAtomValues @ 0x18006FE80 (EnumerateStateAtomValues.c)
 *     OpenStateExplicitForUserSidString @ 0x1800709C0 (OpenStateExplicitForUserSidString.c)
 *     DeleteStateContainerValue @ 0x180070DF0 (DeleteStateContainerValue.c)
 *     OpenState @ 0x1800719B0 (OpenState.c)
 *     DeleteStateContainer @ 0x180072230 (DeleteStateContainer.c)
 *     GetStateRootFolderBase @ 0x180075470 (GetStateRootFolderBase.c)
 *     UnsubscribeStateChangeNotification @ 0x1800760A0 (UnsubscribeStateChangeNotification.c)
 *     GetSecureSystemAppDataFolder @ 0x18007D7A0 (GetSecureSystemAppDataFolder.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800C4850 (CheckIfStateChangeNotificationExists.c)
 *     CommitStateAtom @ 0x1800C4930 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800C4AA0 (GetPublisherCacheFolder.c)
 *     GetPublisherRootFolder @ 0x1800C4B70 (GetPublisherRootFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800C4C30 (GetRoamingLastObservedChangeTime.c)
 *     GetStateSettingsFolder @ 0x1800C4CD0 (GetStateSettingsFolder.c)
 *     GetSystemAppDataFolder @ 0x1800C4D90 (GetSystemAppDataFolder.c)
 *     OpenStateExplicitForUserSid @ 0x1800C4E50 (OpenStateExplicitForUserSid.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800C4EE0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800C4FC0 (PublishStateChangeNotification.c)
 *     RegisterStateChangeNotification @ 0x1800C50C0 (RegisterStateChangeNotification.c)
 *     RegisterStateLock @ 0x1800C51A0 (RegisterStateLock.c)
 *     ResetState @ 0x1800C5270 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1800C5340 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1800C5420 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x1800C54F0 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x1800C55C0 (UnregisterStateLock.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180028864 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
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
