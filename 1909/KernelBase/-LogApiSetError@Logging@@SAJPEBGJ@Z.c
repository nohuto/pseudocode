/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0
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
 *     DeleteStateContainer @ 0x180008A00 (DeleteStateContainer.c)
 *     DeleteStateContainerValue @ 0x180008AF0 (DeleteStateContainerValue.c)
 *     DeleteStateAtomValue @ 0x180009810 (DeleteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180009910 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x180009A30 (WriteStateAtomValue.c)
 *     ReadStateAtomValue @ 0x180009B40 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180009C80 (ReadStateContainerValue.c)
 *     QueryStateAtomValueInfo @ 0x18000A760 (QueryStateAtomValueInfo.c)
 *     EnumerateStateContainerItems @ 0x18000A840 (EnumerateStateContainerItems.c)
 *     EnumerateStateAtomValues @ 0x18000AEC0 (EnumerateStateAtomValues.c)
 *     QueryStateContainerItemInfo @ 0x18000C040 (QueryStateContainerItemInfo.c)
 *     CreateStateSubcontainer @ 0x180026EC0 (CreateStateSubcontainer.c)
 *     SharedLocalIsEnabled @ 0x18005DCA0 (SharedLocalIsEnabled.c)
 *     CloseStateContainer @ 0x18006B0C0 (CloseStateContainer.c)
 *     QueryStateContainerCreatedNew @ 0x18006DA10 (QueryStateContainerCreatedNew.c)
 *     CloseStateAtom @ 0x1800729A0 (CloseStateAtom.c)
 *     CreateStateContainer @ 0x1800731D0 (CreateStateContainer.c)
 *     CloseState @ 0x180073B80 (CloseState.c)
 *     OpenStateAtom @ 0x180074350 (OpenStateAtom.c)
 *     GetStateFolder @ 0x180075320 (GetStateFolder.c)
 *     GetSystemAppDataKey @ 0x180075830 (GetSystemAppDataKey.c)
 *     OpenStateExplicit @ 0x1800758C0 (OpenStateExplicit.c)
 *     GetSerializedAtomBytes @ 0x1800786C0 (GetSerializedAtomBytes.c)
 *     CreateStateAtom @ 0x18007AFF0 (CreateStateAtom.c)
 *     OpenStateExplicitForUserSid @ 0x18007C2C0 (OpenStateExplicitForUserSid.c)
 *     GetSharedLocalFolder @ 0x18007C870 (GetSharedLocalFolder.c)
 *     GetStateRootFolder @ 0x18007C9C0 (GetStateRootFolder.c)
 *     SubscribeStateChangeNotification @ 0x18007F1D0 (SubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSidString @ 0x18007F9A0 (OpenStateExplicitForUserSidString.c)
 *     CreateStateChangeNotification @ 0x18007FA90 (CreateStateChangeNotification.c)
 *     OpenState @ 0x180080850 (OpenState.c)
 *     GetStateRootFolderBase @ 0x180080CA0 (GetStateRootFolderBase.c)
 *     UnsubscribeStateChangeNotification @ 0x180081490 (UnsubscribeStateChangeNotification.c)
 *     CloseStateChangeNotification @ 0x180081560 (CloseStateChangeNotification.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18008164C (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800D9450 (CheckIfStateChangeNotificationExists.c)
 *     CommitStateAtom @ 0x1800D9530 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800D9670 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800D9740 (GetRoamingLastObservedChangeTime.c)
 *     GetSecureSystemAppDataFolder @ 0x1800D97E0 (GetSecureSystemAppDataFolder.c)
 *     GetStateContainerDepth @ 0x1800D98A0 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x1800D9930 (GetStateSettingsFolder.c)
 *     GetStateVersion @ 0x1800D99F0 (GetStateVersion.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800D9AC0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800D9BA0 (PublishStateChangeNotification.c)
 *     ReleaseStateLock @ 0x1800D9CA0 (ReleaseStateLock.c)
 *     ResetState @ 0x1800D9D70 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1800D9E40 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1800D9F20 (SetStateVersion.c)
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DB924 (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800DB988 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000C1B8 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18000C294 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

__int64 __fastcall Logging::LogApiSetError(LPCWSTR pwsz, int a2)
{
  TraceLoggingHProvider v3; // r10
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v7 = a2;
  if ( **(_DWORD **)(wil::details::static_lazy<StateManagerTelemetry>::get(
                       pwsz,
                       lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, pwsz);
    v12 = 0;
    v10 = &v7;
    v11 = 4;
    TlgWrite(v3, &unk_18023A21E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v4 = Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, pwsz, v7);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
