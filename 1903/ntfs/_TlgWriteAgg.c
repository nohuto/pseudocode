/*
 * XREFs of _TlgWriteAgg @ 0x1C0022204
 * Callers:
 *     NtfsTelemetrySRATState @ 0x1C0130784 (NtfsTelemetrySRATState.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C013307C (NtfsTelemetryStorageReserveFsctl.c)
 *     EfsDecryptFekClient @ 0x1C026225C (EfsDecryptFekClient.c)
 *     EfsGenerateKeyClient @ 0x1C026278C (EfsGenerateKeyClient.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C00222C0 (InsertEventEntryInLookUpTable.c)
 *     ExtractAggregateFieldTypes @ 0x1C00225F0 (ExtractAggregateFieldTypes.c)
 */

NTSTATUS __fastcall TlgWriteAgg(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  ULONGLONG v7; // rax
  unsigned __int16 *v8; // rdx
  NTSTATUS result; // eax
  char AggregateFieldTypes; // al
  int v11; // r8d
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v7 = *(_QWORD *)(a2 + 3);
  v8 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v7;
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 6) = *v8;
  *((_DWORD *)UserData + 7) = 1;
  result = -1073741811;
  if ( *(ETWENABLECALLBACK **)(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes(TlgAggregateInternalRegisteredProviderEtwCallback, UserData);
    if ( AggregateFieldTypes )
    {
      LOBYTE(v11) = a5;
      return InsertEventEntryInLookUpTable(
               a1,
               (unsigned int)&EventDescriptor,
               v11,
               (_DWORD)UserData,
               AggregateFieldTypes);
    }
    else
    {
      return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, a5, UserData);
    }
  }
  return result;
}
