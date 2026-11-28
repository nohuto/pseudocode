/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504
 * Callers:
 *     GetStateVersion @ 0x1800016A0 (GetStateVersion.c)
 *     CreateStateLock @ 0x1800016E0 (CreateStateLock.c)
 *     GetAppDataFolder @ 0x180001930 (GetAppDataFolder.c)
 *     GetStateRootFolder @ 0x180001A50 (GetStateRootFolder.c)
 *     AcquireStateLock @ 0x180003E80 (AcquireStateLock.c)
 *     CloseStateLock @ 0x180003ED0 (CloseStateLock.c)
 *     ReleaseStateLock @ 0x180004710 (ReleaseStateLock.c)
 *     GetStateContainerDepth @ 0x180004E30 (GetStateContainerDepth.c)
 *     GetHivePath @ 0x180025060 (GetHivePath.c)
 *     GetStateFolder @ 0x180027860 (GetStateFolder.c)
 *     CreateStateContainer @ 0x180028000 (CreateStateContainer.c)
 *     CloseState @ 0x1800281A0 (CloseState.c)
 *     OpenStateExplicit @ 0x180028470 (OpenStateExplicit.c)
 *     GetSystemAppDataKey @ 0x180028CE0 (GetSystemAppDataKey.c)
 *     QueryStateContainerItemInfo @ 0x18002A170 (QueryStateContainerItemInfo.c)
 *     OpenStateAtom @ 0x18002A1E0 (OpenStateAtom.c)
 *     CloseStateAtom @ 0x18002A240 (CloseStateAtom.c)
 *     QueryStateContainerCreatedNew @ 0x18002A500 (QueryStateContainerCreatedNew.c)
 *     CreateStateSubcontainer @ 0x18002A540 (CreateStateSubcontainer.c)
 *     CloseStateContainer @ 0x18002ABC0 (CloseStateContainer.c)
 *     ReadStateContainerValue @ 0x18002ACF0 (ReadStateContainerValue.c)
 *     ReadStateAtomValue @ 0x18002B790 (ReadStateAtomValue.c)
 *     QueryStateAtomValueInfo @ 0x18002B900 (QueryStateAtomValueInfo.c)
 *     SharedLocalIsEnabled @ 0x180043DC0 (SharedLocalIsEnabled.c)
 *     WriteStateAtomValue @ 0x180064A30 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x1800653A0 (WriteStateContainerValue.c)
 *     EnumerateStateContainerItems @ 0x180065F70 (EnumerateStateContainerItems.c)
 *     CreateStateAtom @ 0x18006AB40 (CreateStateAtom.c)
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
 *     CloseStateChangeNotification @ 0x180076070 (CloseStateChangeNotification.c)
 *     UnsubscribeStateChangeNotification @ 0x1800760A0 (UnsubscribeStateChangeNotification.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x180076114 (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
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
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C77A4 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x1800285C0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180028698 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     _TlgWrite @ 0x180028768 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800654E4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall Logging::LogApiSetError(LPCWSTR pwsz, int a2)
{
  TraceLoggingHProvider v3; // r10
  int v4; // eax
  unsigned int v5; // ebx
  UINT32 cData; // [rsp+20h] [rbp-78h]
  int v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v8 = a2;
  if ( **(_DWORD **)(wil::details::static_lazy<StateManagerTelemetry>::get(
                       pwsz,
                       lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, pwsz);
    v13 = 0;
    v11 = &v8;
    v12 = 4;
    TlgWrite(v3, &unk_18020B189, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v4 = Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, pwsz, v8);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4,
      cData);
  return v5;
}
