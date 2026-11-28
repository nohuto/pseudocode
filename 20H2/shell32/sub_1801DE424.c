/*
 * XREFs of sub_1801DE424 @ 0x1801DE424
 * Callers:
 *     sub_1801E0CE0 @ 0x1801E0CE0 (sub_1801E0CE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DE370 @ 0x1801DE370 (sub_1801DE370.c)
 */

bool __fastcall sub_1801DE424(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2)
{
  int v2; // eax
  char v3; // cl
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = sub_1801DE370(a1, a2, (__int64)v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5[0] != 0;
  return v3;
}
