/*
 * XREFs of sub_1802012C8 @ 0x1802012C8
 * Callers:
 *     sub_1801F5B80 @ 0x1801F5B80 (sub_1801F5B80.c)
 *     sub_180201390 @ 0x180201390 (sub_180201390.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E57E4 @ 0x1801E57E4 (sub_1801E57E4.c)
 *     sub_1801FA08C @ 0x1801FA08C (sub_1801FA08C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802012C8(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v6; // edi
  _BYTE v8[8]; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0;
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  if ( (int)sub_1801FA08C(a1, &pv, v8) >= 0 && v8[0] )
    v6 = sub_1801E57E4((__int64)pv, a3, a2 | 0x200Au, 0LL, *(_QWORD *)(a1 + 552));
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
