/*
 * XREFs of McGenEventWrite @ 0x1C002D79C
 * Callers:
 *     McTemplateK0 @ 0x1C0027570 (McTemplateK0.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C00276EC (McTemplateK0phzr1jhzr4hzr6.c)
 *     McTemplateK0jqzr1xxt @ 0x1C002D6E8 (McTemplateK0jqzr1xxt.c)
 *     McTemplateK0jqzr1qzr3txxxxx @ 0x1C003DFF0 (McTemplateK0jqzr1qzr3txxxxx.c)
 *     McTemplateK0jqzr1x @ 0x1C003E6C4 (McTemplateK0jqzr1x.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     McTemplateK0pqd @ 0x1C004117C (McTemplateK0pqd.c)
 *     McTemplateK0ixqzr2 @ 0x1C00411FC (McTemplateK0ixqzr2.c)
 *     McTemplateK0jqzr1tqsqzr6xxqqd @ 0x1C0041288 (McTemplateK0jqzr1tqsqzr6xxqqd.c)
 *     McTemplateK0d @ 0x1C004523C (McTemplateK0d.c)
 *     McTemplateK0djhzr2 @ 0x1C00452A0 (McTemplateK0djhzr2.c)
 *     McTemplateK0phzr1jhzr4 @ 0x1C004533C (McTemplateK0phzr1jhzr4.c)
 *     McTemplateK0phh @ 0x1C00481C8 (McTemplateK0phh.c)
 *     McTemplateK0pddt @ 0x1C0049BF0 (McTemplateK0pddt.c)
 *     McTemplateK0ph @ 0x1C0049F30 (McTemplateK0ph.c)
 *     McTemplateK0phzr1 @ 0x1C0049F9C (McTemplateK0phzr1.c)
 *     McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxuuuXR24XR24XR25XR26HR24 @ 0x1C004FCB8 (McTemplateK0jqzr1tqixxxxxxxxxxxxxxxxxxuuuXR24XR24XR25XR26HR24.c)
 *     McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C004FFF4 (McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9.c)
 *     McTemplateK0jqzr1tqsqzr6qqxxqqd @ 0x1C0050180 (McTemplateK0jqzr1tqsqzr6qqxxqqd.c)
 *     McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii @ 0x1C0050324 (McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii.c)
 *     McTemplateK0jqzr1txqsqzr7qqxxxqd @ 0x1C00505A0 (McTemplateK0jqzr1txqsqzr7qqxxxqd.c)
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

  v5 = (unsigned __int16 *)qword_1C008F038;
  v6 = 0;
  if ( qword_1C008F038 )
  {
    *(_QWORD *)EventData = qword_1C008F038;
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
  return EtwWriteTransfer(NtfsGeneralEventProvider_Context, Descriptor, ActivityId, 0LL, EventDataCount, EventData);
}
