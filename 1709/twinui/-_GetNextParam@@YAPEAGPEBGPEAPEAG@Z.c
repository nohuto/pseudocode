/*
 * XREFs of ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x18019A914
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180199B0C (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18015F4F8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

PWSTR __fastcall _GetNextParam(const wchar_t *pszSrc, wchar_t **nextParameter)
{
  PWSTR v2; // r14
  wchar_t v3; // r15
  const wchar_t *v4; // rdi
  PWSTR v5; // rax
  PWSTR v6; // rsi
  PWSTR v7; // rax
  PWSTR v8; // rbx
  unsigned __int64 v9; // r8
  wchar_t v10; // bx
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > nextParameterString; // [rsp+20h] [rbp-20h] BYREF

  memset(&nextParameterString, 0, sizeof(nextParameterString));
  v2 = 0LL;
  while ( *pszSrc == 32 )
    ++pszSrc;
  v3 = *pszSrc;
  if ( *pszSrc )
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
      v10 = v6[1];
      if ( v10 == 34 )
        ++v6;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        &nextParameterString,
        v4,
        (unsigned int)(v6 - v4));
      v4 = v6 + 1;
      if ( v10 != 34 )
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
