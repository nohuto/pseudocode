/*
 * XREFs of sub_1801CF154 @ 0x1801CF154
 * Callers:
 *     sub_1801C81C0 @ 0x1801C81C0 (sub_1801C81C0.c)
 *     sub_1801D7380 @ 0x1801D7380 (sub_1801D7380.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 */

__int64 __fastcall sub_1801CF154(unsigned __int16 *a1, __int64 a2)
{
  _QWORD v5[14]; // [rsp+20h] [rbp-88h] BYREF

  memset(v5, 0, 0x68uLL);
  v5[1] = hInstance;
  v5[2] = *a1;
  v5[5] = *((_QWORD *)a1 + 1);
  v5[9] = a1[2];
  v5[0] = 0x100000000068LL;
  v5[6] = a2;
  return sub_18055A8A0(v5);
}
