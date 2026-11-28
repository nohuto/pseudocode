/*
 * XREFs of sub_1801E2FE0 @ 0x1801E2FE0
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_18008F410 @ 0x18008F410 (sub_18008F410.c)
 *     sub_1800943D8 @ 0x1800943D8 (sub_1800943D8.c)
 *     sub_18010F7EC @ 0x18010F7EC (sub_18010F7EC.c)
 *     sub_1801E35DC @ 0x1801E35DC (sub_1801E35DC.c)
 *     sub_18026CD00 @ 0x18026CD00 (sub_18026CD00.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801E2FE0(_DWORD *a1, const GUID *a2)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
    return sub_1800830C0((__int64)a1, (unsigned __int8 *)dword_180613BF8, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  return result;
}
