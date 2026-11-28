/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4
 * Callers:
 *     RegisterStateChangeNotification @ 0x180003570 (RegisterStateChangeNotification.c)
 *     GetAppDataFolder @ 0x180004A30 (GetAppDataFolder.c)
 *     RegisterStateLock @ 0x180005590 (RegisterStateLock.c)
 *     UnregisterStateLock @ 0x180005670 (UnregisterStateLock.c)
 *     CreateStateLock @ 0x1800056B0 (CreateStateLock.c)
 *     CloseStateLock @ 0x1800057B0 (CloseStateLock.c)
 *     AcquireStateLock @ 0x180005820 (AcquireStateLock.c)
 *     SharedLocalIsEnabled @ 0x180005BE0 (SharedLocalIsEnabled.c)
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
 *     CloseStateContainer @ 0x18002FDA0 (CloseStateContainer.c)
 *     ReadStateAtomValue @ 0x18002FE60 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x1800317A0 (ReadStateContainerValue.c)
 *     GetSerializedAtomBytes @ 0x1800456B0 (GetSerializedAtomBytes.c)
 *     OpenStateAtom @ 0x180066370 (OpenStateAtom.c)
 *     DeleteStateAtomValue @ 0x18006A7C0 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x18006A950 (WriteStateAtomValue.c)
 *     QueryStateContainerCreatedNew @ 0x18006BAC0 (QueryStateContainerCreatedNew.c)
 *     CloseStateAtom @ 0x18006D9F0 (CloseStateAtom.c)
 *     WriteStateContainerValue @ 0x18006E8F0 (WriteStateContainerValue.c)
 *     CloseState @ 0x180070C00 (CloseState.c)
 *     CreateStateAtom @ 0x180078A90 (CreateStateAtom.c)
 *     GetStateRootFolder @ 0x18007B150 (GetStateRootFolder.c)
 *     SubscribeStateChangeNotification @ 0x18007DBB0 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007F490 (OpenStateExplicitForUserSidString.c)
 *     CloseStateChangeNotification @ 0x180081990 (CloseStateChangeNotification.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x1800819BC (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 *     UnsubscribeStateChangeNotification @ 0x180081E40 (UnsubscribeStateChangeNotification.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800D9C50 (CheckIfStateChangeNotificationExists.c)
 *     CommitStateAtom @ 0x1800D9D30 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800D9EB0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800D9F80 (GetRoamingLastObservedChangeTime.c)
 *     GetSecureSystemAppDataFolder @ 0x1800DA020 (GetSecureSystemAppDataFolder.c)
 *     GetStateContainerDepth @ 0x1800DA0E0 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x1800DA170 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x1800DA230 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800DA300 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800DA3E0 (PublishStateChangeNotification.c)
 *     ReleaseStateLock @ 0x1800DA4E0 (ReleaseStateLock.c)
 *     ResetState @ 0x1800DA580 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1800DA650 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1800DA730 (SetStateVersion.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC3A8 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000D064 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18000D144 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     _TlgWrite @ 0x18000D238 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180078250 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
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
    TlgWrite(v3, &unk_180233D26, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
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
