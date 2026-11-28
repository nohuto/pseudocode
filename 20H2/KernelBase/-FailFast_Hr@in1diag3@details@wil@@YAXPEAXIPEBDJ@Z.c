/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AB984
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x180001E80 (GetSecureSystemAppDataFolder.c)
 *     GetSystemAppDataFolder @ 0x1800053D0 (GetSystemAppDataFolder.c)
 *     GetAppDataFolder @ 0x1800054F0 (GetAppDataFolder.c)
 *     EnumerateStateAtomValues @ 0x180005C00 (EnumerateStateAtomValues.c)
 *     EnumerateStateContainerItems @ 0x180006360 (EnumerateStateContainerItems.c)
 *     OpenState @ 0x180008480 (OpenState.c)
 *     GetSerializedAtomBytes @ 0x18000BA00 (GetSerializedAtomBytes.c)
 *     OpenStateAtom @ 0x18000BB60 (OpenStateAtom.c)
 *     OpenStateExplicit @ 0x180010F90 (OpenStateExplicit.c)
 *     GetSystemAppDataKey @ 0x180012870 (GetSystemAppDataKey.c)
 *     GetStateFolder @ 0x180014170 (GetStateFolder.c)
 *     CreateStateContainer @ 0x180014370 (CreateStateContainer.c)
 *     QueryStateAtomValueInfo @ 0x180015EA0 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x1800162C0 (ReadStateAtomValue.c)
 *     QueryStateContainerItemInfo @ 0x180018580 (QueryStateContainerItemInfo.c)
 *     ReadStateContainerValue @ 0x1800187A0 (ReadStateContainerValue.c)
 *     CreateStateSubcontainer @ 0x180019B40 (CreateStateSubcontainer.c)
 *     DeleteStateContainerValue @ 0x180062220 (DeleteStateContainerValue.c)
 *     DuplicateStateContainerHandle @ 0x180066A10 (DuplicateStateContainerHandle.c)
 *     DeleteStateAtomValue @ 0x180077A40 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x180077BE0 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180078E70 (WriteStateContainerValue.c)
 *     GetSharedLocalFolder @ 0x18007DA60 (GetSharedLocalFolder.c)
 *     OpenStateExplicitForUserSid @ 0x18007FC70 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolder @ 0x18007FE60 (GetStateRootFolder.c)
 *     CreateStateChangeNotification @ 0x180080350 (CreateStateChangeNotification.c)
 *     SubscribeStateChangeNotification @ 0x180083350 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x180084C70 (OpenStateExplicitForUserSidString.c)
 *     GetStateRootFolderBase @ 0x180085200 (GetStateRootFolderBase.c)
 *     GetPublisherRootFolder @ 0x1800853E0 (GetPublisherRootFolder.c)
 *     UnsubscribeStateChangeNotification @ 0x180086950 (UnsubscribeStateChangeNotification.c)
 *     CreateStateLock @ 0x18008D320 (CreateStateLock.c)
 *     AcquireStateLock @ 0x18008DA40 (AcquireStateLock.c)
 *     GetHivePath @ 0x18008DE50 (GetHivePath.c)
 *     CheckIfStateChangeNotificationExists @ 0x18008E920 (CheckIfStateChangeNotificationExists.c)
 *     DeleteStateContainer @ 0x18008EA20 (DeleteStateContainer.c)
 *     ??$_Emplace_reallocate@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A65C4 (--$_Emplace_reallocate@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$al.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A6788 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@-$vector@UTestIdentifierAndProps@de.c)
 *     ??0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z @ 0x1800AA34C (--0PersistedRegistryKeyPath@details@tip@@QEAA@PEBG@Z.c)
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x1800AB100 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x1800AC1BC (-OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800AC27C (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B0368 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 *     ?allocate@?$allocator@G@details_abi@tip@@QEAAPEAG_K@Z @ 0x1800B06E0 (-allocate@-$allocator@G@details_abi@tip@@QEAAPEAG_K@Z.c)
 *     ?allocate@?$allocator@I@details_abi@tip@@QEAAPEAI_K@Z @ 0x1800B072C (-allocate@-$allocator@I@details_abi@tip@@QEAAPEAI_K@Z.c)
 *     ?allocate@?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@details@3@_K@Z @ 0x1800B077C (-allocate@-$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@de.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B2E30 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     CommitStateAtom @ 0x1801026F0 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x180102890 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x180102970 (GetRoamingLastObservedChangeTime.c)
 *     GetStateSettingsFolder @ 0x180102AB0 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x180102B80 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x180102C60 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x180102D20 (PublishStateChangeNotification.c)
 *     RegisterStateChangeNotification @ 0x180102DC0 (RegisterStateChangeNotification.c)
 *     RegisterStateLock @ 0x180102EB0 (RegisterStateLock.c)
 *     ResetState @ 0x180102F90 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x180103070 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x180103160 (SetStateVersion.c)
 *     UnregisterStateChangeNotification @ 0x180103210 (UnregisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x1801032F0 (UnregisterStateLock.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x18011457C (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18000FD0C (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 3, (int)a4);
}
