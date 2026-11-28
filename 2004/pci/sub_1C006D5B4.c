/*
 * XREFs of sub_1C006D5B4 @ 0x1C006D5B4
 * Callers:
 *     sub_1C006CD14 @ 0x1C006CD14 (sub_1C006CD14.c)
 *     sub_1C006D0A4 @ 0x1C006D0A4 (sub_1C006D0A4.c)
 * Callees:
 *     sub_1C00270FC @ 0x1C00270FC (sub_1C00270FC.c)
 *     sub_1C006D540 @ 0x1C006D540 (sub_1C006D540.c)
 */

NTSTATUS __fastcall sub_1C006D5B4(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  _QWORD *v3; // r9
  ACCESS_MASK v4; // r10d
  void *v5; // r11
  _UNICODE_STRING v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  result = sub_1C00270FC((__int64)&v6, a2);
  if ( result >= 0 )
    return sub_1C006D540(v5, &v6, v4, v3);
  return result;
}
