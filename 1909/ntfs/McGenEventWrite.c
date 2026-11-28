/*
 * XREFs of McGenEventWrite @ 0x1C002B174
 * Callers:
 *     McTemplateK0 @ 0x1C0029BD0 (McTemplateK0.c)
 *     McTemplateK0phzr1jhzr4hzr6 @ 0x1C0029D44 (McTemplateK0phzr1jhzr4hzr6.c)
 *     McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii @ 0x1C0029F3C (McTemplateK0jqzr1txiiiiiiiiiiiiiiiiiiiii.c)
 *     McTemplateK0qjqzr2tqxiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR50XR50XR51XR52HR50 @ 0x1C002A9C4 (McTemplateK0qjqzr2tqxiiiiiiiiiiiiiiiiiiiiiqixxxxxxxxxxxxxxxxxxxxuuuXR50XR50XR51XR52HR50.c)
 *     McTemplateK0jqzr1xxt @ 0x1C002B0C0 (McTemplateK0jqzr1xxt.c)
 *     McTemplateK0jqzr1qzr3txxxxx @ 0x1C003FB04 (McTemplateK0jqzr1qzr3txxxxx.c)
 *     McTemplateK0jqzr1x @ 0x1C00401D8 (McTemplateK0jqzr1x.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     McTemplateK0pqd @ 0x1C00429E8 (McTemplateK0pqd.c)
 *     McTemplateK0ixqzr2 @ 0x1C0042A64 (McTemplateK0ixqzr2.c)
 *     McTemplateK0jqzr1tqsqzr6xxqqd @ 0x1C0042AF0 (McTemplateK0jqzr1tqsqzr6xxqqd.c)
 *     McTemplateK0d @ 0x1C0046C68 (McTemplateK0d.c)
 *     McTemplateK0phh @ 0x1C0048298 (McTemplateK0phh.c)
 *     McTemplateK0pddt @ 0x1C00497F8 (McTemplateK0pddt.c)
 *     McTemplateK0djhzr2 @ 0x1C00499F8 (McTemplateK0djhzr2.c)
 *     McTemplateK0phzr1jhzr4 @ 0x1C0049A94 (McTemplateK0phzr1jhzr4.c)
 *     McTemplateK0ph @ 0x1C0049DC8 (McTemplateK0ph.c)
 *     McTemplateK0phzr1 @ 0x1C0049E40 (McTemplateK0phzr1.c)
 *     McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C004FD2C (McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9.c)
 *     McTemplateK0jqzr1tqsqzr6qqxxqqd @ 0x1C004FEB8 (McTemplateK0jqzr1tqsqzr6qqxxqqd.c)
 *     McTemplateK0jqzr1txqsqzr7qqxxxqd @ 0x1C005005C (McTemplateK0jqzr1txqsqzr7qqxxxqd.c)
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
