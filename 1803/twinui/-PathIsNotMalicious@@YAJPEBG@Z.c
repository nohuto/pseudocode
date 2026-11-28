/*
 * XREFs of ?PathIsNotMalicious@@YAJPEBG@Z @ 0x1800D5D70
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1800D5F44 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6528 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall PathIsNotMalicious(const WCHAR *a1)
{
  int v1; // edi
  char v2; // bp
  bool v3; // bl
  __int64 v4; // rcx
  PCWSTR ppszRootEnd; // [rsp+30h] [rbp-78h] BYREF
  WCHAR pszStart[32]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 0;
  v2 = 0;
  v3 = 1;
  if ( PathCchSkipRoot(a1, &ppszRootEnd) >= 0 )
  {
    do
    {
      v4 = (unsigned __int16)ppszRootEnd[v1];
      if ( !(_WORD)v4 )
        break;
      if ( !(unsigned int)PathIsValidCharW(v4, 508LL) )
      {
        if ( !v2 )
        {
          memset_0(pszStart, 0, sizeof(pszStart));
          SHRegGetStringEx(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileAssociation",
            L"AllowedReservedCharacters",
            2,
            (unsigned __int16 *)pszStart,
            0x20u);
          v2 = 1;
        }
        v3 = StrChrIW(pszStart, ppszRootEnd[v1]) != 0LL;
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
