/*
 * XREFs of ?_InitializeFromRegistry@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x140004BD4
 * Callers:
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002C30 (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140005110 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeFromRegistry(
        BYTE **a1,
        HKEY a2,
        __int64 a3)
{
  BYTE *lpData; // rdi
  LSTATUS Value; // eax
  signed int v7; // ebx
  LSTATUS v9; // eax
  __int64 v10; // rsi
  DWORD v11; // eax
  DWORD v12; // ebp
  WCHAR *v13; // rax
  BYTE *v14; // r14
  DWORD v15; // eax
  DWORD v16; // r15d
  unsigned int v17; // esi
  __int64 Type; // [rsp+80h] [rbp+18h] BYREF
  SIZE_T uBytes; // [rsp+88h] [rbp+20h] BYREF

  Type = a3;
  LODWORD(uBytes) = 0;
  lpData = 0LL;
  Value = RegQueryValueExW(a2, L"CredentialContext", 0LL, (LPDWORD)&Type, 0LL, (LPDWORD)&uBytes);
  v7 = Value;
  if ( Value > 0 )
    v7 = (unsigned __int16)Value | 0x80070000;
  if ( v7 >= 0 )
  {
    if ( (unsigned int)(Type - 1) > 1 || !(_DWORD)uBytes || (uBytes & 1) != 0 )
      v7 = -2147024883;
    if ( v7 >= 0 )
    {
      lpData = (BYTE *)LocalAlloc(0, (unsigned int)uBytes);
      if ( !lpData )
        goto LABEL_20;
      v9 = RegQueryValueExW(a2, L"CredentialContext", 0LL, (LPDWORD)&Type, lpData, (LPDWORD)&uBytes);
      v7 = v9;
      if ( v9 > 0 )
        v7 = (unsigned __int16)v9 | 0x80070000;
      if ( v7 >= 0 )
      {
        v10 = ((unsigned int)uBytes >> 1) - 1;
        if ( (_DWORD)Type != 2 )
          goto LABEL_22;
        v11 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
        v12 = v11;
        if ( !v11 )
          goto LABEL_22;
        v13 = (WCHAR *)LocalAlloc(0, 2LL * v11);
        v14 = (BYTE *)v13;
        if ( v13 )
        {
          v15 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v13, v12);
          v16 = v15;
          if ( v15 && v15 <= v12 )
          {
            v7 = 0;
            LocalFree(lpData);
            lpData = v14;
            v10 = v16 - 1;
LABEL_23:
            if ( *(_WORD *)&lpData[2 * v10] )
            {
              v7 = -2147024883;
            }
            else
            {
              v17 = v10 + 1;
              Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
              if ( lpData && v17 )
              {
                *a1 = lpData;
                a1[1] = (BYTE *)(v17 - 1LL);
                a1[2] = (BYTE *)v17;
                *(_WORD *)&lpData[2 * v17 - 2] = 0;
              }
              lpData = 0LL;
            }
            goto LABEL_4;
          }
          v7 = -2147024774;
          LocalFree(v14);
LABEL_22:
          if ( v7 < 0 )
            goto LABEL_4;
          goto LABEL_23;
        }
LABEL_20:
        v7 = -2147024882;
      }
    }
  }
LABEL_4:
  LocalFree(lpData);
  return (unsigned int)v7;
}
