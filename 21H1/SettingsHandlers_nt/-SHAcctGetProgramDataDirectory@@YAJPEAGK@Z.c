/*
 * XREFs of ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x1801C84F8
 * Callers:
 *     ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x1801C83EC (-_GetDefaultUserPicturePath@@YAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHAcctGetProgramDataDirectory(LPWSTR lpDst)
{
  DWORD v1; // eax
  signed int LastError; // eax
  signed int v3; // ecx

  v1 = ExpandEnvironmentStringsW(L"%ProgramData%", lpDst, 0x104u);
  if ( v1 )
  {
    return v1 > 0x104 ? 0x8007007A : 0;
  }
  else
  {
    LastError = GetLastError();
    v3 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v3 = LastError;
    if ( v3 >= 0 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
