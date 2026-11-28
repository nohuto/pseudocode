/*
 * XREFs of sub_1801DC2A4 @ 0x1801DC2A4
 * Callers:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1801DCDD4 @ 0x1801DCDD4 (sub_1801DCDD4.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801DC2A4(_DWORD *a1, const GUID *a2)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 4u )
    return sub_1800830C0((__int64)a1, (unsigned __int8 *)dword_18061338B, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
  return result;
}
