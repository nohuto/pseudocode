/*
 * XREFs of sub_18023DE00 @ 0x18023DE00
 * Callers:
 *     sub_18023DFC0 @ 0x18023DFC0 (sub_18023DFC0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B01D8 @ 0x1800B01D8 (sub_1800B01D8.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023DD48 @ 0x18023DD48 (sub_18023DD48.c)
 */

__int64 __fastcall sub_18023DE00(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdx
  void *v4; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = off_1805B3E10;
  a1[1] = off_1805B3A08;
  a1[2] = off_1805B39E0;
  v6[0] = sub_18023D9F0;
  v6[1] = 0LL;
  sub_1800B01D8((__int64)(a1 + 20), a2, (void (__fastcall *)(char *, _QWORD, __int64))sub_180243B40, (__int64)v6);
  v4 = (void *)a1[19];
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180025B20, 0LL);
    a1[19] = 0LL;
  }
  return sub_18023DD48(a1, v3);
}
