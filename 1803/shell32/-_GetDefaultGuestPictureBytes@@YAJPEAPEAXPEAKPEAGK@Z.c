/*
 * XREFs of ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x18046C6EC
 * Callers:
 *     SHGetUserPictureBytes @ 0x18046D810 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x18046C89C (-_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x180481F30 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
 */

__int64 __fastcall _GetDefaultGuestPictureBytes(void **a1, unsigned int *a2, char *a3, unsigned int a4)
{
  __int64 v5; // r14
  int ProgramDataDirectory; // ebx
  unsigned __int16 v10[264]; // [rsp+30h] [rbp-468h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-258h] BYREF

  v5 = a4;
  ProgramDataDirectory = SHAcctGetProgramDataDirectory(Dst, (unsigned int)a2);
  if ( ProgramDataDirectory >= 0 )
    ProgramDataDirectory = StringCchPrintfW(
                             v10,
                             260LL,
                             L"%s\\%s\\%s",
                             Dst,
                             L"Microsoft\\User Account Pictures",
                             L"guest.bmp");
  if ( ProgramDataDirectory >= 0 )
  {
    ProgramDataDirectory = _GetImageBytes(v10, a1, a2);
    if ( ProgramDataDirectory >= 0 && a3 && (int)StringCchCopyW(a3, v5, (char *)v10) < 0 )
      *(_WORD *)a3 = 0;
  }
  return (unsigned int)ProgramDataDirectory;
}
