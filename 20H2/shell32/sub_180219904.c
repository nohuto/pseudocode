/*
 * XREFs of sub_180219904 @ 0x180219904
 * Callers:
 *     sub_18047F434 @ 0x18047F434 (sub_18047F434.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802110E4 @ 0x1802110E4 (sub_1802110E4.c)
 */

__int64 __fastcall sub_180219904(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  sub_1802110E4((char *)&pv);
  v6 = api_ms_win_shlwapi_ie_l1_1_0_348(a1, pv, 0LL, a2, a3);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
