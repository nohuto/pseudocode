/*
 * XREFs of ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x18014EE34
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18014DF9C (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180127C18 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

PWSTR __fastcall _GetNextParam(const wchar_t *pszSrc, wchar_t **nextParameter)
{
  PWSTR v2; // r15
  wchar_t v3; // si
  const wchar_t *v4; // rbx
  PWSTR v5; // rax
  PWSTR v6; // rdi
  PWSTR v7; // rax
  PWSTR v8; // r14
  unsigned __int64 v9; // r8
  int v10; // r14d
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > nextParameterString; // [rsp+20h] [rbp-20h] BYREF

  memset(&nextParameterString, 0, sizeof(nextParameterString));
  v2 = 0LL;
  while ( 1 )
  {
    v3 = *pszSrc;
    if ( *pszSrc != 32 )
      break;
    ++pszSrc;
  }
  if ( v3 )
  {
    v4 = pszSrc + 1;
    if ( v3 != 34 )
      v4 = pszSrc;
    while ( 1 )
    {
      v5 = StrChrW(v4, 0x22u);
      v6 = v5;
      if ( v3 == 34 )
      {
        if ( !v5 )
          break;
      }
      else
      {
        v7 = StrChrW(v4, 0x20u);
        v8 = v7;
        if ( v7 )
        {
          if ( !v6 || v7 < v6 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              &nextParameterString,
              v4,
              (unsigned int)(v7 - v4));
            v2 = v8;
            break;
          }
        }
        else if ( !v6 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v4[v9] );
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &nextParameterString,
            v4,
            v9);
          break;
        }
      }
      if ( v6[1] == 34 )
      {
        v10 = 1;
        ++v6;
      }
      else
      {
        v10 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        &nextParameterString,
        v4,
        (unsigned int)(v6 - v4));
      v4 = v6 + 1;
      if ( !v10 )
      {
        v2 = v6 + 1;
        break;
      }
    }
  }
  if ( nextParameter )
  {
    pszStringData = nextParameterString._pszStringData;
    memset(&nextParameterString, 0, sizeof(nextParameterString));
    *nextParameter = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&nextParameterString);
  return v2;
}
