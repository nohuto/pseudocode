/*
 * XREFs of _TlgWrite @ 0x18000D238
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800035BC (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180003868 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008930 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000E2DC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18000FEF0 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180017220 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180018990 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180019EA4 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180019F7C (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     _lambda_7963fd5ab6aafe23cd7593b108ee510d_::operator() @ 0x18001DADC (_lambda_7963fd5ab6aafe23cd7593b108ee510d_--operator().c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180045C7C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18004DB70 (BasepCopyEncryptionIfNeeded.c)
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18007DBFC (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 *     _lambda_e9aeeee805006fa3ef47f1da96e06674_::operator() @ 0x180090810 (_lambda_e9aeeee805006fa3ef47f1da96e06674_--operator().c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800BA940 (BasepBaseCopyStreamStartActivity.c)
 *     BasepGetEdpFileCopyAction @ 0x1800BBAE8 (BasepGetEdpFileCopyAction.c)
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800DABD4 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800DAD6C (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800E89C0 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     _lambda_1ede30d25075fb73de2f4c228178709f_::operator() @ 0x1800E8A94 (_lambda_1ede30d25075fb73de2f4c228178709f_--operator().c)
 *     _lambda_775f83007c9fe9420d4fb29af856a389_::operator() @ 0x1800E8DAC (_lambda_775f83007c9fe9420d4fb29af856a389_--operator().c)
 *     _lambda_99f23f91b2286eab4e8edf882d0000b1_::operator() @ 0x1800E8E74 (_lambda_99f23f91b2286eab4e8edf882d0000b1_--operator().c)
 *     _lambda_ae51460c218626b52ce943698ed1c3cc_::operator() @ 0x1800E8F40 (_lambda_ae51460c218626b52ce943698ed1c3cc_--operator().c)
 *     _lambda_b7248510f069b4c9b93f7e8525679afb_::operator() @ 0x1800E9008 (_lambda_b7248510f069b4c9b93f7e8525679afb_--operator().c)
 *     _lambda_c3988caabe1adf69c9d7980cc5498ce5_::operator() @ 0x1800E90D0 (_lambda_c3988caabe1adf69c9d7980cc5498ce5_--operator().c)
 *     _lambda_d58ad5d9b3863196242caf1a600a8754_::operator() @ 0x1800E9198 (_lambda_d58ad5d9b3863196242caf1a600a8754_--operator().c)
 *     _lambda_d7eddaec5d31a92715ff35b71e23c418_::operator() @ 0x1800E9260 (_lambda_d7eddaec5d31a92715ff35b71e23c418_--operator().c)
 *     _lambda_d8b028ba3444d213739e7cc09140c849_::operator() @ 0x1800E9328 (_lambda_d8b028ba3444d213739e7cc09140c849_--operator().c)
 *     _lambda_ed1f4c892dd41f5484e429e3085cd1c8_::operator() @ 0x1800E93F0 (_lambda_ed1f4c892dd41f5484e429e3085cd1c8_--operator().c)
 *     _lambda_f889e8bdd24e6cca06d7007ad2fd0f0e_::operator() @ 0x1800E94B8 (_lambda_f889e8bdd24e6cca06d7007ad2fd0f0e_--operator().c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800E9AAC (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     KSetIsUnlockSettingEnabled @ 0x1800ED8FC (KSetIsUnlockSettingEnabled.c)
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
  int v7; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)pEventMetadata - (unsigned int)&TraceLoggingMetadata) | (*(unsigned __int8 *)pEventMetadata << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = *((_QWORD *)hProvider + 1);
  v7 = **((unsigned __int16 **)hProvider + 1);
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 2) = v7;
  *((_DWORD *)pData + 3) = 2;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EventWriteTransfer(*((_QWORD *)hProvider + 4), &EventDescriptor, pActivityId, pRelatedActivityId, cData, pData);
}
