/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDDC
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x180001690 (GetSecureSystemAppDataFolder.c)
 *     GetSystemAppDataFolder @ 0x18000C280 (GetSystemAppDataFolder.c)
 *     GetAppDataFolder @ 0x18000C3A0 (GetAppDataFolder.c)
 *     QueryStateAtomValueInfo @ 0x1800130F0 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x1800147C0 (ReadStateAtomValue.c)
 *     QueryStateContainerItemInfo @ 0x180016120 (QueryStateContainerItemInfo.c)
 *     ReadStateContainerValue @ 0x180016310 (ReadStateContainerValue.c)
 *     CreateStateSubcontainer @ 0x1800184D0 (CreateStateSubcontainer.c)
 *     OpenStateExplicit @ 0x18003B0F0 (OpenStateExplicit.c)
 *     GetStateFolder @ 0x18003BA30 (GetStateFolder.c)
 *     CreateStateContainer @ 0x18003BC30 (CreateStateContainer.c)
 *     GetSerializedAtomBytes @ 0x1800450E0 (GetSerializedAtomBytes.c)
 *     OpenStateAtom @ 0x180045240 (OpenStateAtom.c)
 *     EnumerateStateContainerItems @ 0x1800463A0 (EnumerateStateContainerItems.c)
 *     EnumerateStateAtomValues @ 0x180046AE0 (EnumerateStateAtomValues.c)
 *     DuplicateStateContainerHandle @ 0x180050040 (DuplicateStateContainerHandle.c)
 *     OpenState @ 0x18005F150 (OpenState.c)
 *     CreateStateChangeNotification @ 0x180070310 (CreateStateChangeNotification.c)
 *     GetSystemAppDataKey @ 0x180070770 (GetSystemAppDataKey.c)
 *     DeleteStateAtomValue @ 0x180070E50 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x180070FF0 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x1800721F0 (WriteStateContainerValue.c)
 *     OpenStateExplicitForUserSid @ 0x180078C90 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolder @ 0x180078E20 (GetStateRootFolder.c)
 *     DeleteStateContainerValue @ 0x18007BA80 (DeleteStateContainerValue.c)
 *     SubscribeStateChangeNotification @ 0x18007BE90 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007D640 (OpenStateExplicitForUserSidString.c)
 *     GetStateRootFolderBase @ 0x18007DAB0 (GetStateRootFolderBase.c)
 *     GetPublisherRootFolder @ 0x18007DED0 (GetPublisherRootFolder.c)
 *     UnsubscribeStateChangeNotification @ 0x18007F400 (UnsubscribeStateChangeNotification.c)
 *     GetSharedLocalFolder @ 0x180080F80 (GetSharedLocalFolder.c)
 *     CreateStateLock @ 0x180086550 (CreateStateLock.c)
 *     AcquireStateLock @ 0x180086930 (AcquireStateLock.c)
 *     GetHivePath @ 0x180086E70 (GetHivePath.c)
 *     CheckIfStateChangeNotificationExists @ 0x180087940 (CheckIfStateChangeNotificationExists.c)
 *     DeleteStateContainer @ 0x180087A40 (DeleteStateContainer.c)
 *     CommitStateAtom @ 0x1800DFE50 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800DFFF0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800E00D0 (GetRoamingLastObservedChangeTime.c)
 *     GetStateSettingsFolder @ 0x1800E0210 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x1800E02E0 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800E03C0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800E0480 (PublishStateChangeNotification.c)
 *     RegisterStateChangeNotification @ 0x1800E0520 (RegisterStateChangeNotification.c)
 *     RegisterStateLock @ 0x1800E0610 (RegisterStateLock.c)
 *     ResetState @ 0x1800E06F0 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1800E07D0 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1800E08C0 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x1800E0970 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x1800E0A50 (UnregisterStateLock.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x1800F1DFC (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180041F78 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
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
