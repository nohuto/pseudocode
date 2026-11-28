/*
 * XREFs of GetStandardIndirectStringWithFallbackToLegacy @ 0x18021EA84
 * Callers:
 *     SetSystemTimeZone @ 0x18021EFFC (SetSystemTimeZone.c)
 * Callees:
 *     GetStringFromReg @ 0x18022099C (GetStringFromReg.c)
 */

__int64 __fastcall GetStandardIndirectStringWithFallbackToLegacy(HKEY hKey, STRSAFE_LPWSTR pszDest)
{
  __int64 result; // rax

  result = GetStringFromReg(hKey, L"MUI_Std", pszDest, 0x20uLL, 18);
  if ( (int)result < 0 )
    return GetStringFromReg(hKey, L"STD", pszDest, 0x20uLL, 32);
  return result;
}
