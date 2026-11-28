/*
 * XREFs of _TlgWrite @ 0x180006168
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180006FC0 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18000726C (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008C44 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008EB4 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18000A258 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000B4D4 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000FE1C (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180045354 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180045490 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     BasepCopyEncryptionIfNeeded @ 0x180049088 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 *     CreateProcessInternalW @ 0x180058660 (CreateProcessInternalW.c)
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18007F47C (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180082EFC (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     _lambda_23a077f151e7c589e035e46abda44251_::operator() @ 0x18008EC9C (_lambda_23a077f151e7c589e035e46abda44251_--operator().c)
 *     _lambda_3cba297c5577590c6e7ef85b41f5b6a9_::operator() @ 0x18008F700 (_lambda_3cba297c5577590c6e7ef85b41f5b6a9_--operator().c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800B8BD0 (BasepBaseCopyStreamStartActivity.c)
 *     BasepGetEdpFileCopyAction @ 0x1800B9A64 (BasepGetEdpFileCopyAction.c)
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800DA414 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800DA5C8 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800E6290 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     _lambda_07c576da55dd6c8cd33b88a5da5c3e0d_::operator() @ 0x1800E6364 (_lambda_07c576da55dd6c8cd33b88a5da5c3e0d_--operator().c)
 *     _lambda_0af70b5b0de2cb0dfbf2ad1b9ebcd6cb_::operator() @ 0x1800E642C (_lambda_0af70b5b0de2cb0dfbf2ad1b9ebcd6cb_--operator().c)
 *     _lambda_57f03e5ac0869053c80906f17364ab35_::operator() @ 0x1800E6744 (_lambda_57f03e5ac0869053c80906f17364ab35_--operator().c)
 *     _lambda_6127a19f1fa6fa22414a3558465356bf_::operator() @ 0x1800E680C (_lambda_6127a19f1fa6fa22414a3558465356bf_--operator().c)
 *     _lambda_9f5d275f42b0c25e6f6854e2f256b3cc_::operator() @ 0x1800E68D4 (_lambda_9f5d275f42b0c25e6f6854e2f256b3cc_--operator().c)
 *     _lambda_a6de0827107e9706a45e5301b0d70901_::operator() @ 0x1800E699C (_lambda_a6de0827107e9706a45e5301b0d70901_--operator().c)
 *     _lambda_db062242c5255c27003c93c20b7a2aa8_::operator() @ 0x1800E6A64 (_lambda_db062242c5255c27003c93c20b7a2aa8_--operator().c)
 *     _lambda_e2cf16cd0c8ef223a4d826f19ae1f0a3_::operator() @ 0x1800E6B2C (_lambda_e2cf16cd0c8ef223a4d826f19ae1f0a3_--operator().c)
 *     _lambda_e3677b78524259525a7355671269c01a_::operator() @ 0x1800E6BF8 (_lambda_e3677b78524259525a7355671269c01a_--operator().c)
 *     _lambda_e5ff25e01e0041ec71627f397b1b62de_::operator() @ 0x1800E6CC0 (_lambda_e5ff25e01e0041ec71627f397b1b62de_--operator().c)
 *     _lambda_fc89b60f8941b33968cefd2238982890_::operator() @ 0x1800E6D88 (_lambda_fc89b60f8941b33968cefd2238982890_--operator().c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800E71DC (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800EABBC (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

TLG_STATUS __stdcall TlgWrite(
        TraceLoggingHProvider hProvider,
        const void *pEventMetadata,
        LPCGUID pActivityId,
        LPCGUID pRelatedActivityId,
        UINT32 cData,
        EVENT_DATA_DESCRIPTOR *pData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *(unsigned __int8 *)pEventMetadata << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = *((_QWORD *)hProvider + 1);
  *((_DWORD *)pData + 2) = **((unsigned __int16 **)hProvider + 1);
  *((_DWORD *)pData + 3) = 2;
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EventWriteTransfer(*((_QWORD *)hProvider + 4), &EventDescriptor, pActivityId, pRelatedActivityId, cData, pData);
}
