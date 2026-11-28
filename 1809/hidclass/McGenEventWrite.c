/*
 * XREFs of McGenEventWrite @ 0x1C0016834
 * Callers:
 *     McTemplateK0 @ 0x1C0016894 (McTemplateK0.c)
 *     McTemplateK0phhhqbr4 @ 0x1C00168D4 (McTemplateK0phhhqbr4.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventWrite(
        PMCGEN_TRACE_CONTEXT Context,
        PCEVENT_DESCRIPTOR Descriptor,
        LPCGUID ActivityId,
        ULONG EventDataCount,
        EVENT_DATA_DESCRIPTOR *EventData)
{
  unsigned __int16 *v5; // r10
  unsigned int v6; // eax
  unsigned int v8; // r9d

  v5 = (unsigned __int16 *)qword_1C0025018;
  v6 = 0;
  if ( qword_1C0025018 )
  {
    EventData->Ptr = qword_1C0025018;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    EventData->Ptr = 0LL;
    v8 = 0;
  }
  EventData->Size = v8;
  EventData->Reserved = v6;
  return EtwWriteTransfer(MS_HIDCLASS_ETW_PROVIDER_Context, Descriptor, ActivityId, 0LL, EventDataCount, EventData);
}
