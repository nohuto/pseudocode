/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC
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
 *     DeleteStateContainer @ 0x180008A10 (DeleteStateContainer.c)
 *     DeleteStateContainerValue @ 0x180008B00 (DeleteStateContainerValue.c)
 *     DeleteStateAtomValue @ 0x180009820 (DeleteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180009920 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x180009A40 (WriteStateAtomValue.c)
 *     ReadStateAtomValue @ 0x180009B50 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180009C90 (ReadStateContainerValue.c)
 *     QueryStateAtomValueInfo @ 0x18000A770 (QueryStateAtomValueInfo.c)
 *     EnumerateStateContainerItems @ 0x18000A850 (EnumerateStateContainerItems.c)
 *     EnumerateStateAtomValues @ 0x18000AED0 (EnumerateStateAtomValues.c)
 *     QueryStateContainerItemInfo @ 0x18000C050 (QueryStateContainerItemInfo.c)
 *     CreateStateSubcontainer @ 0x180026CE0 (CreateStateSubcontainer.c)
 *     DuplicateStateContainerHandle @ 0x180070C30 (DuplicateStateContainerHandle.c)
 *     CreateStateContainer @ 0x180072890 (CreateStateContainer.c)
 *     OpenStateAtom @ 0x180073A10 (OpenStateAtom.c)
 *     GetStateFolder @ 0x1800749E0 (GetStateFolder.c)
 *     GetSystemAppDataKey @ 0x180074EF0 (GetSystemAppDataKey.c)
 *     OpenStateExplicit @ 0x180074F80 (OpenStateExplicit.c)
 *     GetSerializedAtomBytes @ 0x180077D80 (GetSerializedAtomBytes.c)
 *     CreateStateAtom @ 0x18007A6B0 (CreateStateAtom.c)
 *     OpenStateExplicitForUserSid @ 0x18007B960 (OpenStateExplicitForUserSid.c)
 *     GetSharedLocalFolder @ 0x18007BF10 (GetSharedLocalFolder.c)
 *     GetStateRootFolder @ 0x18007C060 (GetStateRootFolder.c)
 *     SubscribeStateChangeNotification @ 0x18007E870 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007F040 (OpenStateExplicitForUserSidString.c)
 *     CreateStateChangeNotification @ 0x18007F130 (CreateStateChangeNotification.c)
 *     OpenState @ 0x18007FEF0 (OpenState.c)
 *     GetStateRootFolderBase @ 0x180080340 (GetStateRootFolderBase.c)
 *     UnsubscribeStateChangeNotification @ 0x180080B30 (UnsubscribeStateChangeNotification.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800D9970 (CheckIfStateChangeNotificationExists.c)
 *     CommitStateAtom @ 0x1800D9A50 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800D9B90 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800D9C60 (GetRoamingLastObservedChangeTime.c)
 *     GetSecureSystemAppDataFolder @ 0x1800D9D00 (GetSecureSystemAppDataFolder.c)
 *     GetStateSettingsFolder @ 0x1800D9E50 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x1800D9F10 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800D9FE0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800DA0C0 (PublishStateChangeNotification.c)
 *     ReleaseStateLock @ 0x1800DA1C0 (ReleaseStateLock.c)
 *     ResetState @ 0x1800DA290 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1800DA360 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1800DA440 (SetStateVersion.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18000B9A4 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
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
