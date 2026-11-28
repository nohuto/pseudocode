/*
 * XREFs of sub_1800C4874 @ 0x1800C4874
 * Callers:
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 *     sub_18022AC64 @ 0x18022AC64 (sub_18022AC64.c)
 *     sub_18022ACF8 @ 0x18022ACF8 (sub_18022ACF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C4874(const WCHAR *a1)
{
  unsigned int v2; // ebx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147221003;
  if ( !PathIsUNCServerShareW(a1)
    && (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_511(a1, 111LL, v4)
    && (v4[0] & 0x10) == 0 )
  {
    return 0;
  }
  return v2;
}
