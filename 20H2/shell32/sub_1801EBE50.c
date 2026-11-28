/*
 * XREFs of sub_1801EBE50 @ 0x1801EBE50
 * Callers:
 *     sub_1801E6984 @ 0x1801E6984 (sub_1801E6984.c)
 *     sub_1801E7084 @ 0x1801E7084 (sub_1801E7084.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F023C @ 0x1801F023C (sub_1801F023C.c)
 *     sub_1801FA08C @ 0x1801FA08C (sub_1801FA08C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801EBE50(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // edi
  _BYTE v8[8]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v6 = 1;
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  if ( (int)sub_1801FA08C(a1, &pv, v8) >= 0 && v8[0] )
    v6 = sub_1801F023C(a2, a3, *(_QWORD *)(a1 + 552), pv);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
