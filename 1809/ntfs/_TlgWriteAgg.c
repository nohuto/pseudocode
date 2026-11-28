/*
 * XREFs of _TlgWriteAgg @ 0x1C0061694
 * Callers:
 *     EfsDecryptFekClient @ 0x1C0257480 (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C02579A4 (EfsGenerateKeyClient.c)
 * Callees:
 *     ExtractAggregateFieldTypes @ 0x1C00610A8 (ExtractAggregateFieldTypes.c)
 *     InsertEventEntryInLookUpTable @ 0x1C006125C (InsertEventEntryInLookUpTable.c)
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
  char v11; // r8
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)a2 - (unsigned int)&TraceLoggingMetadata) | (*a2 << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  *(_QWORD *)UserData = off_1C008F0B8;
  *((_DWORD *)UserData + 2) = *(unsigned __int16 *)off_1C008F0B8;
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 6) = *v7;
  result = -1073741811;
  *((_DWORD *)UserData + 7) = 1;
  if ( (ETWENABLECALLBACK *)qword_1C008F0D8 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(
                            (__int64)TlgAggregateInternalRegisteredProviderEtwCallback,
                            (__int64)UserData);
    if ( AggregateFieldTypes )
      return InsertEventEntryInLookUpTable(
               v10,
               (__int128 *)&EventDescriptor,
               v11,
               (__int64)UserData,
               AggregateFieldTypes);
    else
      return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, UserData);
  }
  return result;
}
