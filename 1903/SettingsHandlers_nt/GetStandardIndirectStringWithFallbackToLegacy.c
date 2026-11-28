/*
 * XREFs of GetStandardIndirectStringWithFallbackToLegacy @ 0x1801F0BFC
 * Callers:
 *     SetSystemTimeZone @ 0x1801F117C (SetSystemTimeZone.c)
 * Callees:
 *     GetStringFromReg @ 0x1801F2AE0 (GetStringFromReg.c)
 */

__int64 __fastcall GetStandardIndirectStringWithFallbackToLegacy(HKEY hKey, STRSAFE_LPWSTR pszDest)
{
  __int64 result; // rax

  result = GetStringFromReg(hKey, L"MUI_Std", pszDest, 0x20uLL, 18);
  if ( (int)result < 0 )
    return GetStringFromReg(hKey, L"STD", pszDest, 0x20uLL, 32);
  return result;
}
