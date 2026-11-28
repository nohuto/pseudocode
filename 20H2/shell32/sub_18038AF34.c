/*
 * XREFs of sub_18038AF34 @ 0x18038AF34
 * Callers:
 *     sub_1800BA3E4 @ 0x1800BA3E4 (sub_1800BA3E4.c)
 *     sub_18038B420 @ 0x18038B420 (sub_18038B420.c)
 *     sub_18038B4A0 @ 0x18038B4A0 (sub_18038B4A0.c)
 *     sub_18038CDA8 @ 0x18038CDA8 (sub_18038CDA8.c)
 *     sub_18038CEB4 @ 0x18038CEB4 (sub_18038CEB4.c)
 *     sub_18038CF58 @ 0x18038CF58 (sub_18038CF58.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18038BB64 @ 0x18038BB64 (sub_18038BB64.c)
 */

__int64 __fastcall sub_18038AF34(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = 1;
  if ( *(_DWORD *)(a1 + 36) != 2 )
    a3 = 1;
  if ( !a3 || (int)sub_18038BB64(a1, a2, &v5) < 0 )
    v3 = 0;
  sub_180071A98(&v5);
  return v3;
}
