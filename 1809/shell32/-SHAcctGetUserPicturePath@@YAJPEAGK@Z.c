/*
 * XREFs of ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1804F7714
 * Callers:
 *     SHCreateDataFileForUser @ 0x1804E1A50 (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x1804E1F88 (SHDeleteDataFileForUser.c)
 *     SHGetPictureFromDataFileForUser @ 0x1804F7784 (SHGetPictureFromDataFileForUser.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x1804F76C0 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
 */

signed int __fastcall SHAcctGetUserPicturePath(unsigned __int16 *a1)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHAcctGetProgramDataDirectory(Dst);
  if ( result >= 0 )
    return StringCchPrintfW(a1, 260LL, L"%s\\%s", Dst, L"Microsoft\\User Account Pictures");
  return result;
}
