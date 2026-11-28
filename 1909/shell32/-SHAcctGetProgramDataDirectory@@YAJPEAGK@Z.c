/*
 * XREFs of ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x1804F7BB4
 * Callers:
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1804E1D04 (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1804E1DE0 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1804F7C08 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall SHAcctGetProgramDataDirectory(LPWSTR lpDst)
{
  signed int result; // eax
  DWORD v2; // eax

  result = -2147024809;
  if ( lpDst )
  {
    v2 = ExpandEnvironmentStringsW(L"%ProgramData%", lpDst, 0x104u);
    if ( v2 )
      return v2 > 0x104 ? 0x8007007A : 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
