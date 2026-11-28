/*
 * XREFs of sub_1802AAFD0 @ 0x1802AAFD0
 * Callers:
 *     sub_1802AB05C @ 0x1802AB05C (sub_1802AB05C.c)
 *     sub_1802AB2A0 @ 0x1802AB2A0 (sub_1802AB2A0.c)
 *     sub_1802AB4D4 @ 0x1802AB4D4 (sub_1802AB4D4.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802AAFD0(__int64 a1, char *a2)
{
  __int64 result; // rax
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  result = api_ms_win_shlwapi_ie_l1_1_0_24(a1, v4, 39LL);
  if ( (int)result >= 0 )
    return sub_180056860(
             a2,
             260LL,
             (const char *)L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\Component Categories64",
             v4,
             L"Enum");
  return result;
}
