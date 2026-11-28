/*
 * XREFs of sub_1803EF6F4 @ 0x1803EF6F4
 * Callers:
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805219D4 @ 0x1805219D4 (sub_1805219D4.c)
 */

__int64 __fastcall sub_1803EF6F4(__int64 a1)
{
  WCHAR v3[40]; // [rsp+30h] [rbp-68h] BYREF

  sub_180021464(*(unsigned int *)(a1 + 60), v3, 0x28u);
  LocalFree(*(HLOCAL *)(a1 + 216));
  return sub_1805219D4(1280LL, *(_QWORD *)(a1 + 192), 0LL, 0LL, a1 + 216);
}
