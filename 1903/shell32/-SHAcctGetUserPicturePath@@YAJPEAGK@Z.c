/*
 * XREFs of ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1804F81A8
 * Callers:
 *     SHCreateDataFileForUser @ 0x1804E2D9C (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x1804E32B4 (SHDeleteDataFileForUser.c)
 *     SHGetPictureFromDataFileForUser @ 0x1804F8218 (SHGetPictureFromDataFileForUser.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x1804F8154 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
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
