/*
 * XREFs of ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1804E1D04
 * Callers:
 *     SHGetUserPictureBytes @ 0x1804E2F44 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z @ 0x1804E1EBC (-_GetImageBytes@@YAJPEBGPEAPEAXPEAK@Z.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x1804F7BB4 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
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
