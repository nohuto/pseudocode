/*
 * XREFs of sub_1804BD830 @ 0x1804BD830
 * Callers:
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 * Callees:
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_1800C5EA4 @ 0x1800C5EA4 (sub_1800C5EA4.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall sub_1804BD830(void **lpMem)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  sub_1800C5EA4(lpMem);
  v3 = (_DWORD *)sub_1800487A4(v2, sub_1800C6820)[1];
  if ( *v3 > 5u )
    sub_1800830C0((__int64)v3, (unsigned __int8 *)dword_18061D1C1, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
  sub_1800CEB20(lpMem + 5);
  sub_1800B5D8C((__int64)lpMem);
  sub_180111ECC(lpMem);
  return lpMem;
}
