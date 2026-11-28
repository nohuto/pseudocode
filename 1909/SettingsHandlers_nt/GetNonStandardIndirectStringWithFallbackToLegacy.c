/*
 * XREFs of GetNonStandardIndirectStringWithFallbackToLegacy @ 0x1801F1A04
 * Callers:
 *     SetSystemTimeZone @ 0x1801F208C (SetSystemTimeZone.c)
 * Callees:
 *     GetStringFromReg @ 0x1801F39F0 (GetStringFromReg.c)
 */

__int64 __fastcall GetNonStandardIndirectStringWithFallbackToLegacy(HKEY hKey, STRSAFE_LPWSTR pszDest)
{
  __int64 result; // rax

  result = GetStringFromReg(hKey, L"MUI_Dlt", pszDest, 0x20uLL, 18);
  if ( (int)result < 0 )
    return GetStringFromReg(hKey, L"DLT", pszDest, 0x20uLL, 32);
  return result;
}
