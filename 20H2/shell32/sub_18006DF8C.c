/*
 * XREFs of sub_18006DF8C @ 0x18006DF8C
 * Callers:
 *     sub_180095570 @ 0x180095570 (sub_180095570.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_18006B4C8 @ 0x18006B4C8 (sub_18006B4C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BYTE *__fastcall sub_18006DF8C(_BYTE *a1)
{
  char v1; // bl
  char v3; // si
  HKEY v4; // rcx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-20h] BYREF
  _DWORD v8[2]; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  *(_QWORD *)a1 = 0LL;
  *((_WORD *)a1 + 8) = 0;
  *((_QWORD *)a1 + 1) = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
  {
    qword_1806D74A8 = 0x4076800000000000LL;
    qword_1806D74A0 = 0LL;
    qword_1806D74B0 = *(_QWORD *)"";
    qword_1806D74C8 = 0x3FF0000000000000LL;
    qword_1806D74B8 = 0x3FE6666666666666LL;
    qword_1806D74C0 = 0x3FE6666666666666LL;
    *((_DWORD *)a1 + 1) = -989855745;
    dword_1806D74D0 = 256;
    dword_1806D74D4 = 256;
    dword_1806D74D8 = 4;
    dword_1806D7490 = 48;
    dword_1806D7494 = 1;
    dword_1806D7498 = 125;
    dword_1806D749C = 175;
    UxTheme_119(v8);
    UxTheme_120(v7, 0LL);
    if ( !sub_18006B4C8() || v8[0] != v7[0] || (v3 = 1, v8[1] != v7[1]) )
      v3 = 0;
    if ( !sub_18006B4C8() || sub_180068D9C(hKey, &pszStart, L"ImageColor", a1) < 0 || v3 )
      v1 = 1;
    v4 = hKey;
    a1[16] = v1;
    a1[17] = v1 ^ 1;
    RegCloseKey(v4);
  }
  return a1;
}
