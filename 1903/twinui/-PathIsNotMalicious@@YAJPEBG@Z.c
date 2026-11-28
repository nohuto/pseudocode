/*
 * XREFs of ?PathIsNotMalicious@@YAJPEBG@Z @ 0x18014DB8C
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18014DF9C (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall PathIsNotMalicious(const wchar_t *pszFilePath)
{
  int v1; // edi
  char v2; // bp
  bool v3; // bl
  __int64 v4; // rcx
  const wchar_t *filePathNoRoot; // [rsp+30h] [rbp-78h] BYREF
  wchar_t szAllowedChars[32]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = 1;
  if ( PathCchSkipRoot(pszFilePath, &filePathNoRoot) >= 0 )
  {
    do
    {
      v4 = filePathNoRoot[v1];
      if ( !(_WORD)v4 )
        break;
      if ( !(unsigned int)PathIsValidCharW(v4, 508LL) )
      {
        if ( !v2 )
        {
          memset_0(szAllowedChars, 0, sizeof(szAllowedChars));
          SHRegGetStringEx(
            (HKEY__ *)0xFFFFFFFF80000002LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileAssociation",
            L"AllowedReservedCharacters",
            2,
            szAllowedChars,
            0x20u);
          v2 = 1;
        }
        v3 = StrChrIW(szAllowedChars, filePathNoRoot[v1]) != 0LL;
      }
      ++v1;
    }
    while ( v3 );
  }
  else
  {
    v3 = 0;
  }
  return !v3 ? 0x800700A1 : 0;
}
