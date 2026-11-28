/*
 * XREFs of GetNonStandardIndirectStringWithFallbackToLegacy @ 0x18021E97C
 * Callers:
 *     SetSystemTimeZone @ 0x18021EFFC (SetSystemTimeZone.c)
 * Callees:
 *     GetStringFromReg @ 0x18022099C (GetStringFromReg.c)
 */

__int64 __fastcall GetNonStandardIndirectStringWithFallbackToLegacy(HKEY hKey, STRSAFE_LPWSTR pszDest)
{
  __int64 result; // rax

  result = GetStringFromReg(hKey, L"MUI_Dlt", pszDest, 0x20uLL, 18);
  if ( (int)result < 0 )
    return GetStringFromReg(hKey, L"DLT", pszDest, 0x20uLL, 32);
  return result;
}
