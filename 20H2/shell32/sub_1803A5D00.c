/*
 * XREFs of sub_1803A5D00 @ 0x1803A5D00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A47F8 @ 0x1803A47F8 (sub_1803A47F8.c)
 */

__int64 __fastcall sub_1803A5D00(__int64 a1, int a2, _QWORD *a3)
{
  HSTRING **v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v5[3]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = a2;
  v6 = a3;
  *a3 = 0LL;
  v4 = (HSTRING **)&v6;
  v5[0] = a1;
  v5[1] = &v7;
  v5[2] = &v6;
  return sub_1803A47F8((unsigned int *)(a1 + 80), *(_QWORD *)(a1 + 72), (__int64)v5, &v4);
}
