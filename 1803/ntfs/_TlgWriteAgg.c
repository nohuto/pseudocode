/*
 * XREFs of _TlgWriteAgg @ 0x1C005B0C0
 * Callers:
 *     EfsDecryptFekClient @ 0x1C022C1FC (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C022C6E4 (EfsGenerateKeyClient.c)
 * Callees:
 *     ExtractAggregateFieldTypes @ 0x1C005AAE8 (ExtractAggregateFieldTypes.c)
 *     InsertEventEntryInLookUpTable @ 0x1C005ACB0 (InsertEventEntryInLookUpTable.c)
 */

NTSTATUS __fastcall TlgWriteAgg(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  ULONGLONG v6; // rax
  unsigned __int16 *v7; // rdx
  NTSTATUS result; // eax
  unsigned __int8 AggregateFieldTypes; // al
  __int64 v10; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)a2 - (unsigned int)&TraceLoggingMetadata) | (*a2 << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  *(_QWORD *)UserData = off_1C0086108;
  *((_DWORD *)UserData + 2) = *(unsigned __int16 *)off_1C0086108;
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 6) = *v7;
  result = -1073741811;
  *((_DWORD *)UserData + 7) = 1;
  if ( (ETWENABLECALLBACK *)qword_1C0086128 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(
                            (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
                            (__int64)UserData);
    if ( AggregateFieldTypes )
      return InsertEventEntryInLookUpTable(v10, (__int64)&EventDescriptor, 6u, (__int64)UserData, AggregateFieldTypes);
    else
      return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, UserData);
  }
  return result;
}
