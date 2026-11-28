/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800465CC
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x180001690 (GetSecureSystemAppDataFolder.c)
 *     GetSystemAppDataFolder @ 0x18000C1C0 (GetSystemAppDataFolder.c)
 *     GetAppDataFolder @ 0x18000C2E0 (GetAppDataFolder.c)
 *     QueryStateAtomValueInfo @ 0x180013030 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x1800146D0 (ReadStateAtomValue.c)
 *     QueryStateContainerItemInfo @ 0x180016030 (QueryStateContainerItemInfo.c)
 *     ReadStateContainerValue @ 0x180016220 (ReadStateContainerValue.c)
 *     CreateStateSubcontainer @ 0x1800183E0 (CreateStateSubcontainer.c)
 *     QueryStateContainerCreatedNew @ 0x180018480 (QueryStateContainerCreatedNew.c)
 *     CloseStateContainer @ 0x1800195D0 (CloseStateContainer.c)
 *     OpenStateExplicit @ 0x18003ACE0 (OpenStateExplicit.c)
 *     GetStateFolder @ 0x18003B620 (GetStateFolder.c)
 *     CreateStateContainer @ 0x18003B820 (CreateStateContainer.c)
 *     GetSerializedAtomBytes @ 0x180044B30 (GetSerializedAtomBytes.c)
 *     OpenStateAtom @ 0x180044C90 (OpenStateAtom.c)
 *     EnumerateStateContainerItems @ 0x180045DF0 (EnumerateStateContainerItems.c)
 *     EnumerateStateAtomValues @ 0x180046530 (EnumerateStateAtomValues.c)
 *     SharedLocalIsEnabled @ 0x18005A8A0 (SharedLocalIsEnabled.c)
 *     OpenState @ 0x18005EB90 (OpenState.c)
 *     CloseState @ 0x18006F920 (CloseState.c)
 *     CreateStateChangeNotification @ 0x18006FD50 (CreateStateChangeNotification.c)
 *     GetSystemAppDataKey @ 0x1800701B0 (GetSystemAppDataKey.c)
 *     DeleteStateAtomValue @ 0x180070890 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x180070A30 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180071C30 (WriteStateContainerValue.c)
 *     CloseStateAtom @ 0x1800747D0 (CloseStateAtom.c)
 *     OpenStateExplicitForUserSid @ 0x180078690 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolder @ 0x180078820 (GetStateRootFolder.c)
 *     CreateStateAtom @ 0x1800789B0 (CreateStateAtom.c)
 *     DeleteStateContainerValue @ 0x18007B480 (DeleteStateContainerValue.c)
 *     SubscribeStateChangeNotification @ 0x18007B890 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007D040 (OpenStateExplicitForUserSidString.c)
 *     GetStateRootFolderBase @ 0x18007D4B0 (GetStateRootFolderBase.c)
 *     GetPublisherRootFolder @ 0x18007D8D0 (GetPublisherRootFolder.c)
 *     CloseStateChangeNotification @ 0x18007E930 (CloseStateChangeNotification.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18007E95C (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 *     UnsubscribeStateChangeNotification @ 0x18007EE00 (UnsubscribeStateChangeNotification.c)
 *     GetSharedLocalFolder @ 0x180080990 (GetSharedLocalFolder.c)
 *     CreateStateLock @ 0x180085F60 (CreateStateLock.c)
 *     AcquireStateLock @ 0x180086340 (AcquireStateLock.c)
 *     CloseStateLock @ 0x180086810 (CloseStateLock.c)
 *     GetHivePath @ 0x180086880 (GetHivePath.c)
 *     CheckIfStateChangeNotificationExists @ 0x180087350 (CheckIfStateChangeNotificationExists.c)
 *     DeleteStateContainer @ 0x180087450 (DeleteStateContainer.c)
 *     ReleaseStateLock @ 0x180087980 (ReleaseStateLock.c)
 *     CommitStateAtom @ 0x1800DFE30 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800DFFD0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800E00B0 (GetRoamingLastObservedChangeTime.c)
 *     GetStateContainerDepth @ 0x1800E0160 (GetStateContainerDepth.c)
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
 *     _lambda_8a780bc6f2a345906dc79ce778c01ea3_::operator() @ 0x1800E4A00 (_lambda_8a780bc6f2a345906dc79ce778c01ea3_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180046654 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180046738 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180046840 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 */

__int64 __fastcall Logging::LogApiSetError(char *a1, int a2)
{
  _DWORD *v4; // rcx
  int v5; // esi
  int v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_DWORD **)(wil::details::static_lazy<StateManagerTelemetry>::get(
                      a1,
                      _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v4 > 2u )
  {
    LODWORD(v9) = a2;
    v10 = (__int64)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (int)v4,
      (int)&dword_180255D47,
      (__int64)&v10,
      (__int64)&v9);
  }
  v5 = Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, a1, a2);
  if ( v5 >= 0 )
    return 0LL;
  v7 = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x5C,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v5,
    (__int64)"LogEvent %ws hr 0x%0x",
    a1,
    v7);
  return (unsigned int)v5;
}
