/*
 * XREFs of sub_18049D410 @ 0x18049D410
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049BB08 @ 0x18049BB08 (sub_18049BB08.c)
 */

__int64 __fastcall sub_18049D410(__int64 a1, int a2, _QWORD *a3)
{
  __int64 **v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v5[3]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = a2;
  v6 = a3;
  *a3 = 0LL;
  v4 = &v6;
  v5[0] = a1;
  v5[1] = &v7;
  v5[2] = &v6;
  return sub_18049BB08((unsigned int *)(a1 + 48), *(_QWORD *)(a1 + 40), (__int64)v5, &v4);
}
