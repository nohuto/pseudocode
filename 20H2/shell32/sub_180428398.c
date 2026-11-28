/*
 * XREFs of sub_180428398 @ 0x180428398
 * Callers:
 *     sub_1804285A0 @ 0x1804285A0 (sub_1804285A0.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18050E8C0 @ 0x18050E8C0 (sub_18050E8C0.c)
 */

__int64 __fastcall sub_180428398(__int64 a1, ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  __int64 v6[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v8[264]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(v6[0]) = 1611661312;
  v4 = 1;
  if ( (int)sub_180049148(a2, 0x8000u, String, 0x104u, v6) >= 0
    && (v6[0] & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 3 )
  {
    sub_180049148(a2, 0, v8, 0x104u, 0LL);
    v6[0] = 0LL;
    sub_1800A6FD0(v6, String);
    sub_18050E8C0(a1, v8, v6[0], a2);
    return 0;
  }
  return v4;
}
