/*
 * XREFs of sub_1803D9E24 @ 0x1803D9E24
 * Callers:
 *     sub_1803DE5E0 @ 0x1803DE5E0 (sub_1803DE5E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DDCD4 @ 0x1803DDCD4 (sub_1803DDCD4.c)
 */

__int64 __fastcall sub_1803D9E24(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0xF0uLL);
  if ( !v5 )
    return 2147942414LL;
  v9 = 5;
  *v5 = xmmword_18060F9A8;
  v5[1] = xmmword_1805F45A8;
  v5[2] = xmmword_18060F9B8;
  v5[3] = xmmword_18063ADE0;
  v5[4] = xmmword_18060E788;
  sub_1803DDCD4(v6, &v9, v5);
  *a2 = 15;
  result = 0LL;
  *a3 = v8;
  return result;
}
