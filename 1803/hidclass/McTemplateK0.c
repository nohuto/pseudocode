/*
 * XREFs of McTemplateK0 @ 0x1C000DC10
 * Callers:
 *     HidpEtwRundown @ 0x1C000BE40 (HidpEtwRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C000DB84 (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWriteKM(a1, a2, a3, 1u, &v4);
}
