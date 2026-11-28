/*
 * XREFs of McTemplateK0 @ 0x1C0016894
 * Callers:
 *     HidpEtwRundown @ 0x1C0015C28 (HidpEtwRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0016834 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  EVENT_DATA_DESCRIPTOR EventData; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite(a1, a2, a3, 1u, &EventData);
}
