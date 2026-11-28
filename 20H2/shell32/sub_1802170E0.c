/*
 * XREFs of sub_1802170E0 @ 0x1802170E0
 * Callers:
 *     sub_18021CC0C @ 0x18021CC0C (sub_18021CC0C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802170E0(HINSTANCE a1, __int64 a2, char *a3, __int64 a4, unsigned int a5)
{
  WCHAR Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  if ( !LoadStringW(a1, 0x1084u, Buffer, 256) )
    return 0LL;
  sub_180056860(a3, 520LL, (const char *)Buffer, a5);
  return 1LL;
}
