/*
 * XREFs of sub_1800F8794 @ 0x1800F8794
 * Callers:
 *     sub_1800E19C0 @ 0x1800E19C0 (sub_1800E19C0.c)
 *     sub_1800E33E0 @ 0x1800E33E0 (sub_1800E33E0.c)
 *     sub_1800F8704 @ 0x1800F8704 (sub_1800F8704.c)
 *     sub_1800F9120 @ 0x1800F9120 (sub_1800F9120.c)
 *     sub_1802CC290 @ 0x1802CC290 (sub_1802CC290.c)
 *     sub_1802CD45C @ 0x1802CD45C (sub_1802CD45C.c)
 *     sub_180329F20 @ 0x180329F20 (sub_180329F20.c)
 *     sub_180388AE0 @ 0x180388AE0 (sub_180388AE0.c)
 *     sub_18041527C @ 0x18041527C (sub_18041527C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F8794(int a1, char *a2)
{
  __int64 result; // rax
  const wchar_t *v5; // r8
  _BYTE v6[80]; // [rsp+20h] [rbp-68h] BYREF

  result = api_ms_win_shlwapi_ie_l1_1_0_24(&xmmword_1805F7390, v6, 39LL);
  if ( (int)result >= 0 )
  {
    v5 = L"::%s\\0";
    if ( a1 )
      v5 = L"::%s";
    return sub_180056860(a2, 260LL, (const char *)v5, v6);
  }
  return result;
}
