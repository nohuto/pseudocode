/*
 * XREFs of sub_14006B77C @ 0x14006B77C
 * Callers:
 *     sub_140011FD4 @ 0x140011FD4 (sub_140011FD4.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

ULONG __fastcall sub_14006B77C(_DWORD *a1, const GUID *a2)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 4u )
    return sub_140052FA0((__int64)a1, byte_14009055B, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  return result;
}
