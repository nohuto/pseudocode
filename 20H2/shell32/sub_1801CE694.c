/*
 * XREFs of sub_1801CE694 @ 0x1801CE694
 * Callers:
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 *     sub_1801D0DD0 @ 0x1801D0DD0 (sub_1801D0DD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D2D30 @ 0x1801D2D30 (sub_1801D2D30.c)
 *     sub_18050FB5C @ 0x18050FB5C (sub_18050FB5C.c)
 */

void __fastcall sub_1801CE694(__int64 a1)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v3; // [rsp+38h] [rbp-20h] BYREF
  char v4; // [rsp+40h] [rbp-18h]

  if ( (int)sub_1801D2D30(a1 + 132, &pv) >= 0 )
  {
    v3 = pv;
    v4 = 0;
    v1[0] = sub_180428780;
    v1[1] = &v3;
    sub_18050FB5C(sub_18050F8E0, v1);
    CoTaskMemFree(pv);
  }
}
