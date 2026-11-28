/*
 * XREFs of sub_180323940 @ 0x180323940
 * Callers:
 *     sub_1803239F0 @ 0x1803239F0 (sub_1803239F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DE920 @ 0x1801DE920 (sub_1801DE920.c)
 *     sub_18026111C @ 0x18026111C (sub_18026111C.c)
 */

__int64 __fastcall sub_180323940(__int64 a1, __int64 a2)
{
  HWND v5; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    return sub_18026111C(*(IUnknown **)(a1 + 40), a2, 2, (__int64)"undelete");
  v5 = 0LL;
  sub_1801DE920(*(IUnknown **)(a1 + 40), &v5);
  if ( (unsigned int)ShellMessageBoxWrapW(hInstance, v5, 16917LL, 8964LL, 65588) != 7 )
    return sub_18026111C(*(IUnknown **)(a1 + 40), a2, 2, (__int64)"undelete");
  else
    return 0LL;
}
