/*
 * XREFs of McGenEventWrite @ 0x1C0008A84
 * Callers:
 *     McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtuqqqqqbr29qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr61qbr63qbr65qbr67qbr69qbr71 @ 0x1C000820C (McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtuqqqqqbr29qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr61qbr63qbr65qbr67.c)
 *     McTemplateK0qq @ 0x1C000DAD0 (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C000DB44 (McTemplateK0qqq.c)
 *     McTemplateK0pxxu @ 0x1C000E3FC (McTemplateK0pxxu.c)
 *     McTemplateK0pxxxquu @ 0x1C000E498 (McTemplateK0pxxxquu.c)
 *     McTemplateK0xxx @ 0x1C000E554 (McTemplateK0xxx.c)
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
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)qword_1C0016008;
  v6 = 0;
  if ( qword_1C0016008 )
  {
    *(_QWORD *)EventData = qword_1C0016008;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)EventData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)EventData + 2) = v8;
  *((_DWORD *)EventData + 3) = v6;
  return EtwWriteTransfer(Microsoft_Windows_Partition_Context, Descriptor, ActivityId, 0LL, EventDataCount, EventData);
}
