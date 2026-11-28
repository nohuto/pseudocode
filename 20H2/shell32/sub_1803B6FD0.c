/*
 * XREFs of sub_1803B6FD0 @ 0x1803B6FD0
 * Callers:
 *     sub_1803B724C @ 0x1803B724C (sub_1803B724C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 *     sub_180276654 @ 0x180276654 (sub_180276654.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B6FD0(__int64 a1, __int64 a2, _WORD *a3)
{
  HMODULE v5; // rax
  int v6; // eax
  WCHAR *v8[4]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-98h] BYREF

  *a3 = 0;
  memset(v8, 0, 24);
  if ( *(_DWORD *)(a1 + 72) )
  {
    v5 = sub_180217D90((HMODULE *)(a1 + 344));
    LoadStringW(v5, 0x2928u, Buffer, 64);
    v6 = sub_180276654(v8, Buffer, a1 + 216);
  }
  else
  {
    v6 = sub_180064BA0((__int64)v8, (__int64)&pszStart, 0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( v6 >= 0 )
    sub_180055790(a3, 128LL, (__int64)v8[0]);
  sub_1800B14A0((__int64)v8);
  return 0LL;
}
