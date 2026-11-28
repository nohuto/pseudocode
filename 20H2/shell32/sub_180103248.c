/*
 * XREFs of sub_180103248 @ 0x180103248
 * Callers:
 *     sub_180102B34 @ 0x180102B34 (sub_180102B34.c)
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 * Callees:
 *     sub_180087B20 @ 0x180087B20 (sub_180087B20.c)
 *     sub_18008D314 @ 0x18008D314 (sub_18008D314.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 (__fastcall *sub_180103248())(__int64)
{
  _DWORD v1[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v2; // [rsp+30h] [rbp-28h]
  const wchar_t *v3; // [rsp+38h] [rbp-20h]
  __int64 v4; // [rsp+40h] [rbp-18h]

  if ( !(unsigned int)sub_18008D314(L"Start_TrackProgs") )
    return 0LL;
  v4 = 0LL;
  v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU";
  v1[0] = 40;
  v1[1] = 26;
  v1[2] = 2;
  v2 = -2147483647LL;
  return sub_180087B20((__int64)v1);
}
