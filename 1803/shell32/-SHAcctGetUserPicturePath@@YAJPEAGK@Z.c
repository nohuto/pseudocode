/*
 * XREFs of ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180481F78
 * Callers:
 *     SHCreateDataFileForUser @ 0x18046D0DC (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x18046D5F0 (SHDeleteDataFileForUser.c)
 *     SHGetPictureFromDataFileForUser @ 0x180481FE4 (SHGetPictureFromDataFileForUser.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x180481F30 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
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
