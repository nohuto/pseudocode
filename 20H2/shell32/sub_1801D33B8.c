/*
 * XREFs of sub_1801D33B8 @ 0x1801D33B8
 * Callers:
 *     sub_1801CFD8C @ 0x1801CFD8C (sub_1801CFD8C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1801D33B8(__int64 a1, __int64 a2, _WORD *a3)
{
  HRESULT result; // eax
  DWORD pcbData[4]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR pszMore[40]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszPathOut[264]; // [rsp+90h] [rbp-228h] BYREF

  *a3 = 0;
  pszMore[0] = 0;
  api_ms_win_shlwapi_ie_l1_1_0_24(a2, pszMore, 39LL);
  result = PathCchCombine(
             pszPathOut,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
             pszMore);
  if ( result >= 0 )
  {
    pcbData[0] = 40;
    result = SHRegGetValueFromHKCUHKLM(pszPathOut, L"verb", 0xFFFF, 0LL, a3, pcbData);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
