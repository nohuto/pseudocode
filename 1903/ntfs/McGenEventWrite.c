/*
 * XREFs of McGenEventWrite @ 0x1C002B604
 * Callers:
 *     McTemplateK0 @ 0x1C002A060 (McTemplateK0.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C002A1D4 (McTemplateK0phzr1jhzr4hzr6.c)
 *     McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii @ 0x1C002A3CC (McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii.c)
 *     McTemplateK0qjqzr2tqxiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR50XR50XR51XR52HR50 @ 0x1C002AE54 (McTemplateK0qjqzr2tqxiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR50XR50XR51XR52HR50.c)
 *     McTemplateK0jqzr1xxt @ 0x1C002B550 (McTemplateK0jqzr1xxt.c)
 *     McTemplateK0jqzr1qzr3txxxxx @ 0x1C00400C8 (McTemplateK0jqzr1qzr3txxxxx.c)
 *     McTemplateK0jqzr1x @ 0x1C004079C (McTemplateK0jqzr1x.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     McTemplateK0pqd @ 0x1C0042FA8 (McTemplateK0pqd.c)
 *     McTemplateK0ixqzr2 @ 0x1C0043024 (McTemplateK0ixqzr2.c)
 *     McTemplateK0jqzr1tqsqzr6xxqqd @ 0x1C00430B0 (McTemplateK0jqzr1tqsqzr6xxqqd.c)
 *     McTemplateK0d @ 0x1C0047228 (McTemplateK0d.c)
 *     McTemplateK0phh @ 0x1C0048858 (McTemplateK0phh.c)
 *     McTemplateK0pddt @ 0x1C0049DB8 (McTemplateK0pddt.c)
 *     McTemplateK0djhzr2 @ 0x1C0049FB8 (McTemplateK0djhzr2.c)
 *     McTemplateK0phzr1jhzr4 @ 0x1C004A054 (McTemplateK0phzr1jhzr4.c)
 *     McTemplateK0ph @ 0x1C004A388 (McTemplateK0ph.c)
 *     McTemplateK0phzr1 @ 0x1C004A400 (McTemplateK0phzr1.c)
 *     McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C00502EC (McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9.c)
 *     McTemplateK0jqzr1tqsqzr6qqxxqqd @ 0x1C0050478 (McTemplateK0jqzr1tqsqzr6qqxxqqd.c)
 *     McTemplateK0jqzr1txqsqzr7qqxxxqd @ 0x1C005061C (McTemplateK0jqzr1txqsqzr7qqxxxqd.c)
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

  v5 = (unsigned __int16 *)qword_1C008E038;
  v6 = 0;
  if ( qword_1C008E038 )
  {
    *(_QWORD *)EventData = qword_1C008E038;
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
