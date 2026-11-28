/*
 * XREFs of sub_18049D2F0 @ 0x18049D2F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049BCA8 @ 0x18049BCA8 (sub_18049BCA8.c)
 */

__int64 __fastcall sub_18049D2F0(__int64 a1, _QWORD *a2)
{
  __int64 **v3; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v4[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = a2;
  *a2 = 0LL;
  v3 = &v5;
  v4[0] = a1 - 16;
  v4[1] = &v5;
  return sub_18049BCA8((unsigned int *)(a1 + 32), *(_QWORD *)(a1 + 24), (__int64)v4, &v3);
}
