/*
 * XREFs of sub_1804FD0D4 @ 0x1804FD0D4
 * Callers:
 *     sub_18000B460 @ 0x18000B460 (sub_18000B460.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180279934 @ 0x180279934 (sub_180279934.c)
 */

__int64 __fastcall sub_1804FD0D4(__int64 a1)
{
  unsigned int IsUNCW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsUNCW = 0;
  if ( (int)sub_180279934(a1, 0x80058000, &pszPath) >= 0 )
  {
    IsUNCW = PathIsUNCW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsUNCW;
}
