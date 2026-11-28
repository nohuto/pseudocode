/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180046B7C
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x180001690 (GetSecureSystemAppDataFolder.c)
 *     GetSystemAppDataFolder @ 0x18000C280 (GetSystemAppDataFolder.c)
 *     GetAppDataFolder @ 0x18000C3A0 (GetAppDataFolder.c)
 *     QueryStateAtomValueInfo @ 0x1800130F0 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x1800147C0 (ReadStateAtomValue.c)
 *     QueryStateContainerItemInfo @ 0x180016120 (QueryStateContainerItemInfo.c)
 *     ReadStateContainerValue @ 0x180016310 (ReadStateContainerValue.c)
 *     CreateStateSubcontainer @ 0x1800184D0 (CreateStateSubcontainer.c)
 *     QueryStateContainerCreatedNew @ 0x180018570 (QueryStateContainerCreatedNew.c)
 *     CloseStateContainer @ 0x1800196C0 (CloseStateContainer.c)
 *     OpenStateExplicit @ 0x18003B0F0 (OpenStateExplicit.c)
 *     GetStateFolder @ 0x18003BA30 (GetStateFolder.c)
 *     CreateStateContainer @ 0x18003BC30 (CreateStateContainer.c)
 *     GetSerializedAtomBytes @ 0x1800450E0 (GetSerializedAtomBytes.c)
 *     OpenStateAtom @ 0x180045240 (OpenStateAtom.c)
 *     EnumerateStateContainerItems @ 0x1800463A0 (EnumerateStateContainerItems.c)
 *     EnumerateStateAtomValues @ 0x180046AE0 (EnumerateStateAtomValues.c)
 *     SharedLocalIsEnabled @ 0x18005AE60 (SharedLocalIsEnabled.c)
 *     OpenState @ 0x18005F150 (OpenState.c)
 *     CloseState @ 0x18006FEE0 (CloseState.c)
 *     CreateStateChangeNotification @ 0x180070310 (CreateStateChangeNotification.c)
 *     GetSystemAppDataKey @ 0x180070770 (GetSystemAppDataKey.c)
 *     DeleteStateAtomValue @ 0x180070E50 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x180070FF0 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x1800721F0 (WriteStateContainerValue.c)
 *     CloseStateAtom @ 0x180074DD0 (CloseStateAtom.c)
 *     OpenStateExplicitForUserSid @ 0x180078C90 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolder @ 0x180078E20 (GetStateRootFolder.c)
 *     CreateStateAtom @ 0x180078FB0 (CreateStateAtom.c)
 *     DeleteStateContainerValue @ 0x18007BA80 (DeleteStateContainerValue.c)
 *     SubscribeStateChangeNotification @ 0x18007BE90 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007D640 (OpenStateExplicitForUserSidString.c)
 *     GetStateRootFolderBase @ 0x18007DAB0 (GetStateRootFolderBase.c)
 *     GetPublisherRootFolder @ 0x18007DED0 (GetPublisherRootFolder.c)
 *     CloseStateChangeNotification @ 0x18007EF30 (CloseStateChangeNotification.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18007EF5C (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 *     UnsubscribeStateChangeNotification @ 0x18007F400 (UnsubscribeStateChangeNotification.c)
 *     GetSharedLocalFolder @ 0x180080F80 (GetSharedLocalFolder.c)
 *     CreateStateLock @ 0x180086550 (CreateStateLock.c)
 *     AcquireStateLock @ 0x180086930 (AcquireStateLock.c)
 *     CloseStateLock @ 0x180086E00 (CloseStateLock.c)
 *     GetHivePath @ 0x180086E70 (GetHivePath.c)
 *     CheckIfStateChangeNotificationExists @ 0x180087940 (CheckIfStateChangeNotificationExists.c)
 *     DeleteStateContainer @ 0x180087A40 (DeleteStateContainer.c)
 *     ReleaseStateLock @ 0x180087F70 (ReleaseStateLock.c)
 *     CommitStateAtom @ 0x1800DFE50 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800DFFF0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800E00D0 (GetRoamingLastObservedChangeTime.c)
 *     GetStateContainerDepth @ 0x1800E0180 (GetStateContainerDepth.c)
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
 *     _lambda_8a780bc6f2a345906dc79ce778c01ea3_::operator() @ 0x1800E4A20 (_lambda_8a780bc6f2a345906dc79ce778c01ea3_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180046C04 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180046CE8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180046DF0 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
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
      (int)&dword_1802565F7,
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
