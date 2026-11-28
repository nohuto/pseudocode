/*
 * XREFs of sub_1801CCBC4 @ 0x1801CCBC4
 * Callers:
 *     sub_1801CC984 @ 0x1801CC984 (sub_1801CC984.c)
 *     sub_1801CE808 @ 0x1801CE808 (sub_1801CE808.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CCC64 @ 0x1801CCC64 (sub_1801CCC64.c)
 */

HRESULT __fastcall sub_1801CCBC4(__int64 a1, __int64 a2)
{
  HRESULT result; // eax
  WCHAR pszMore[40]; // [rsp+20h] [rbp-278h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-228h] BYREF

  pszMore[0] = 0;
  api_ms_win_shlwapi_ie_l1_1_0_24(a2, pszMore, 39LL);
  result = PathCchCombine(
             pszPathOut,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
             pszMore);
  if ( result >= 0 )
    return sub_1801CCC64(a1, pszPathOut);
  return result;
}
