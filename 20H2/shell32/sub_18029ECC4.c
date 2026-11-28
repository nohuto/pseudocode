/*
 * XREFs of sub_18029ECC4 @ 0x18029ECC4
 * Callers:
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 *     sub_18029EA20 @ 0x18029EA20 (sub_18029EA20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 */

__int64 sub_18029ECC4()
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp-18h] BYREF
  DWORD v3; // [rsp+34h] [rbp-14h] BYREF

  v2 = 0;
  v3 = 4;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
    L"DisableAutoplay",
    0LL,
    &v2,
    &v3);
  v0 = 1;
  if ( v2 != 1 )
    return 0;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x12u, (__int64)&unk_18062FBC0);
    if ( v2 != 1 )
      return 0;
  }
  return v0;
}
