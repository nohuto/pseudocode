/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180005CD4
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x180001E80 (GetSecureSystemAppDataFolder.c)
 *     GetSystemAppDataFolder @ 0x1800053D0 (GetSystemAppDataFolder.c)
 *     GetAppDataFolder @ 0x1800054F0 (GetAppDataFolder.c)
 *     EnumerateStateAtomValues @ 0x180005C00 (EnumerateStateAtomValues.c)
 *     EnumerateStateContainerItems @ 0x180006360 (EnumerateStateContainerItems.c)
 *     SharedLocalIsEnabled @ 0x180008140 (SharedLocalIsEnabled.c)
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
 *     QueryStateContainerCreatedNew @ 0x180019BE0 (QueryStateContainerCreatedNew.c)
 *     CloseStateContainer @ 0x18001AD30 (CloseStateContainer.c)
 *     DeleteStateContainerValue @ 0x180062220 (DeleteStateContainerValue.c)
 *     CloseState @ 0x180076430 (CloseState.c)
 *     DeleteStateAtomValue @ 0x180077A40 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x180077BE0 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180078E70 (WriteStateContainerValue.c)
 *     CloseStateAtom @ 0x18007B920 (CloseStateAtom.c)
 *     GetSharedLocalFolder @ 0x18007DA60 (GetSharedLocalFolder.c)
 *     OpenStateExplicitForUserSid @ 0x18007FC70 (OpenStateExplicitForUserSid.c)
 *     GetStateRootFolder @ 0x18007FE60 (GetStateRootFolder.c)
 *     CreateStateAtom @ 0x180080120 (CreateStateAtom.c)
 *     CreateStateChangeNotification @ 0x180080350 (CreateStateChangeNotification.c)
 *     SubscribeStateChangeNotification @ 0x180083350 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x180084C70 (OpenStateExplicitForUserSidString.c)
 *     GetStateRootFolderBase @ 0x180085200 (GetStateRootFolderBase.c)
 *     GetPublisherRootFolder @ 0x1800853E0 (GetPublisherRootFolder.c)
 *     CloseStateChangeNotification @ 0x180086430 (CloseStateChangeNotification.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18008645C (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 *     UnsubscribeStateChangeNotification @ 0x180086950 (UnsubscribeStateChangeNotification.c)
 *     CreateStateLock @ 0x18008D320 (CreateStateLock.c)
 *     AcquireStateLock @ 0x18008DA40 (AcquireStateLock.c)
 *     CloseStateLock @ 0x18008DDE0 (CloseStateLock.c)
 *     GetHivePath @ 0x18008DE50 (GetHivePath.c)
 *     CheckIfStateChangeNotificationExists @ 0x18008E920 (CheckIfStateChangeNotificationExists.c)
 *     DeleteStateContainer @ 0x18008EA20 (DeleteStateContainer.c)
 *     ReleaseStateLock @ 0x18008EF40 (ReleaseStateLock.c)
 *     CommitStateAtom @ 0x1801026F0 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x180102890 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x180102970 (GetRoamingLastObservedChangeTime.c)
 *     GetStateContainerDepth @ 0x180102A20 (GetStateContainerDepth.c)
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
 *     _lambda_8a780bc6f2a345906dc79ce778c01ea3_::operator() @ 0x1801072B8 (_lambda_8a780bc6f2a345906dc79ce778c01ea3_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180005D5C (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180005E58 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180005F60 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall Logging::LogApiSetError(const unsigned __int16 *a1, int a2)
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
      (int)&dword_18027E9BA,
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
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v5,
    (int)"LogEvent %ws hr 0x%0x",
    (const char *)a1,
    v7);
  return (unsigned int)v5;
}
