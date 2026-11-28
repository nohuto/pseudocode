/*
 * XREFs of McTemplateK0 @ 0x1C001A960
 * Callers:
 *     Etw_EnableCallback @ 0x1C001B240 (Etw_EnableCallback.c)
 * Callees:
 *     McGenEventWriteKM @ 0x1C001A8D4 (McGenEventWriteKM.c)
 *     __security_check_cookie @ 0x1C001CE00 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWriteKM(a1, a2, a3, 1u, &v4);
}
