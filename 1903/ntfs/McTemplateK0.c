/*
 * XREFs of McTemplateK0 @ 0x1C002A060
 * Callers:
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 *     NtfsEtwEnableCallback @ 0x1C0188C90 (NtfsEtwEnableCallback.c)
 * Callees:
 *     McGenEventWrite @ 0x1C002B604 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateK0(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _BYTE EventData[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite(a1, a2, a3, 1u, (EVENT_DATA_DESCRIPTOR *)EventData);
}
