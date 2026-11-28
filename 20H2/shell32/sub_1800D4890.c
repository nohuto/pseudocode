/*
 * XREFs of sub_1800D4890 @ 0x1800D4890
 * Callers:
 *     sub_1800D47AC @ 0x1800D47AC (sub_1800D47AC.c)
 *     sub_18020B260 @ 0x18020B260 (sub_18020B260.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

__int64 __fastcall sub_1800D4890(__int64 a1, char *a2)
{
  int v4; // eax
  _BYTE v6[80]; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE v7[80]; // [rsp+80h] [rbp-68h] BYREF

  v4 = memcmp((const void *)(a1 + 56), &stru_180602260, 0x10uLL);
  api_ms_win_shlwapi_ie_l1_1_0_24((v4 != 0 ? 0x10 : 0) + a1 + 40, v7, 39LL);
  api_ms_win_shlwapi_ie_l1_1_0_24(a1 + 72, v6, 39LL);
  return sub_180056860(
           a2,
           260LL,
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\TopViews\\%s",
           v7,
           v6);
}
