/*
 * XREFs of ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x18006A924
 * Callers:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006B2FC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
        BYTE **a1,
        HKEY a2,
        const WCHAR *a3)
{
  BYTE *lpData; // rdi
  LSTATUS Value; // eax
  signed int v8; // ebx
  LSTATUS v9; // eax
  __int64 v10; // rsi
  unsigned int v11; // esi
  DWORD v13; // eax
  DWORD v14; // r14d
  WCHAR *v15; // rax
  BYTE *v16; // rbp
  DWORD v17; // eax
  DWORD v18; // r15d
  DWORD Type[4]; // [rsp+30h] [rbp-38h] BYREF
  SIZE_T cb; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(cb) = 0;
  lpData = 0LL;
  Value = RegQueryValueExW(a2, a3, 0LL, Type, 0LL, (LPDWORD)&cb);
  v8 = Value;
  if ( Value > 0 )
    v8 = (unsigned __int16)Value | 0x80070000;
  if ( v8 >= 0 )
  {
    if ( Type[0] - 1 > 1 || !(_DWORD)cb || (cb & 1) != 0 )
      v8 = -2147024883;
    if ( v8 >= 0 )
    {
      lpData = (BYTE *)CoTaskMemAlloc((unsigned int)cb);
      if ( !lpData )
        goto LABEL_27;
      v9 = RegQueryValueExW(a2, a3, 0LL, Type, lpData, (LPDWORD)&cb);
      v8 = v9;
      if ( v9 > 0 )
        v8 = (unsigned __int16)v9 | 0x80070000;
      if ( v8 >= 0 )
      {
        v10 = ((unsigned int)cb >> 1) - 1;
        if ( Type[0] != 2 )
          goto LABEL_13;
        v13 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
        v14 = v13;
        if ( !v13 )
          goto LABEL_13;
        v15 = (WCHAR *)CoTaskMemAlloc(2LL * v13);
        v16 = (BYTE *)v15;
        if ( v15 )
        {
          v17 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v15, v14);
          v18 = v17;
          if ( v17 && v17 <= v14 )
          {
            v8 = 0;
            CoTaskMemFree(lpData);
            lpData = v16;
            v10 = v18 - 1;
LABEL_14:
            if ( *(_WORD *)&lpData[2 * v10] )
            {
              v8 = -2147024883;
            }
            else
            {
              v11 = v10 + 1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
              if ( lpData && v11 )
              {
                *a1 = lpData;
                a1[1] = (BYTE *)(v11 - 1LL);
                a1[2] = (BYTE *)v11;
                *(_WORD *)&lpData[2 * v11 - 2] = 0;
              }
              lpData = 0LL;
            }
            goto LABEL_19;
          }
          v8 = -2147024774;
          CoTaskMemFree(v16);
LABEL_13:
          if ( v8 < 0 )
            goto LABEL_19;
          goto LABEL_14;
        }
LABEL_27:
        v8 = -2147024882;
      }
    }
  }
LABEL_19:
  CoTaskMemFree(lpData);
  return (unsigned int)v8;
}
