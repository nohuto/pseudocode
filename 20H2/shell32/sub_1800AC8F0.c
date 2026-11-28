/*
 * XREFs of sub_1800AC8F0 @ 0x1800AC8F0
 * Callers:
 *     sub_1800AB410 @ 0x1800AB410 (sub_1800AB410.c)
 *     sub_1800AC22C @ 0x1800AC22C (sub_1800AC22C.c)
 *     sub_1800C69A0 @ 0x1800C69A0 (sub_1800C69A0.c)
 *     sub_180552EA0 @ 0x180552EA0 (sub_180552EA0.c)
 * Callees:
 *     sub_1800AC9D0 @ 0x1800AC9D0 (sub_1800AC9D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180547440 @ 0x180547440 (sub_180547440.c)
 */

LRESULT __fastcall sub_1800AC8F0(__int64 a1, int a2)
{
  __int64 v4; // rcx
  LRESULT result; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    api_ms_win_shlwapi_ie_l1_1_0_165(v4, 4294967280LL, 4096LL);
    v7 = 0;
    v6 = 0;
    sub_1800AC9D0(a1, &v7, &v6);
    SendMessageW(*(HWND *)(a1 + 16), 0x43Bu, 0LL, (unsigned __int16)v7 | ((unsigned __int16)v6 << 16));
    result = SendMessageW(*(HWND *)(a1 + 16), 0x421u, 0LL, 0LL);
    if ( a2 )
    {
      if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
        return sub_180547440(a1);
    }
  }
  return result;
}
