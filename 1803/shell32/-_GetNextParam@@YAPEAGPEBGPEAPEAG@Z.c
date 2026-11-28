/*
 * XREFs of ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x1802BF630
 * Callers:
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1802BEF58 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AE70 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

PWSTR __fastcall _GetNextParam(const WCHAR *pszStart, unsigned __int16 **a2)
{
  PWSTR v2; // r15
  WCHAR v3; // si
  const WCHAR *v4; // rdi
  PWSTR v5; // rax
  PWSTR v6; // r14
  PWSTR v7; // rax
  PWSTR v8; // rbx
  unsigned __int64 v9; // r8
  WCHAR v10; // bx
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]

  v13 = 0LL;
  v2 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    v3 = *pszStart;
    if ( *pszStart != 32 )
      break;
    ++pszStart;
  }
  if ( v3 )
  {
    v4 = pszStart + 1;
    if ( v3 != 34 )
      v4 = pszStart;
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
              &v13,
              (__int64)v4,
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
            &v13,
            (__int64)v4,
            v9);
          break;
        }
      }
      v10 = v6[1];
      if ( v10 == 34 )
        ++v6;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        &v13,
        (__int64)v4,
        (unsigned int)(v6 - v4));
      v4 = v6 + 1;
      if ( v10 != 34 )
      {
        v2 = v6 + 1;
        break;
      }
    }
  }
  if ( a2 )
  {
    v11 = v13;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a2 = v11;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v2;
}
