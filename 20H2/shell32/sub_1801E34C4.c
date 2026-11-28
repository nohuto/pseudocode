/*
 * XREFs of sub_1801E34C4 @ 0x1801E34C4
 * Callers:
 *     sub_1800F6E18 @ 0x1800F6E18 (sub_1800F6E18.c)
 * Callees:
 *     sub_180045348 @ 0x180045348 (sub_180045348.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

_BYTE *__fastcall sub_1801E34C4(_BYTE *a1)
{
  _BYTE *result; // rax
  UUID v3; // [rsp+20h] [rbp-38h] BYREF
  UUID Uuid; // [rsp+30h] [rbp-28h] BYREF

  a1[130] = -127;
  Uuid = 0LL;
  UuidCreate(&Uuid);
  v3 = Uuid;
  a1[129] = 23;
  *((_QWORD *)a1 + 17) = 0x1900000000LL;
  memset(a1, 0, 0x81uLL);
  sub_180045348((unsigned __int8 *)&v3, 0x10uLL, (__int64)a1);
  result = a1;
  *((_WORD *)a1 + 11) = 46;
  return result;
}
