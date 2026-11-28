/*
 * XREFs of sub_1802FF2B0 @ 0x1802FF2B0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802FFF84 @ 0x1802FFF84 (sub_1802FFF84.c)
 */

__int64 __fastcall sub_1802FF2B0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  DWORD v4; // edx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0;
  v4 = *(_DWORD *)(a1 + 64);
  memset(&v8, 0, sizeof(v8));
  SHGetSetSettings(&v8, v4, 0);
  if ( (unsigned int)sub_1802FFF84(a1 - 16, &v8) )
    *a4 |= 8u;
  return 0LL;
}
