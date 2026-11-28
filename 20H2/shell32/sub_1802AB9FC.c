/*
 * XREFs of sub_1802AB9FC @ 0x1802AB9FC
 * Callers:
 *     sub_180358590 @ 0x180358590 (sub_180358590.c)
 *     sub_1804831B0 @ 0x1804831B0 (sub_1804831B0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802AB9FC(unsigned int a1)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  sub_18001D3AC(&v3);
  if ( (int)RoGetMatchingRestrictedErrorInfo(a1, &v3) >= 0 )
    SetRestrictedErrorInfo(v3);
  return sub_18001D3AC(&v3);
}
