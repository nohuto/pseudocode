/*
 * XREFs of _TlgWrite @ 0x1C0006544
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0001560 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendTelemetry @ 0x1C001F1B0 (PmSendTelemetry.c)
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
  int v6; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)pEventMetadata - (unsigned int)&TraceLoggingMetadata) | (*(unsigned __int8 *)pEventMetadata << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = EventInformation;
  v6 = *(unsigned __int16 *)EventInformation;
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 2) = v6;
  *((_DWORD *)pData + 3) = 2;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, cData, pData);
}
