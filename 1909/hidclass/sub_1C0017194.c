/*
 * XREFs of sub_1C0017194 @ 0x1C0017194
 * Callers:
 *     sub_1C0016428 @ 0x1C0016428 (sub_1C0016428.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0017134 @ 0x1C0017134 (sub_1C0017134.c)
 */

NTSTATUS __fastcall sub_1C0017194(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return sub_1C0017134(a1, a2, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v4);
}
