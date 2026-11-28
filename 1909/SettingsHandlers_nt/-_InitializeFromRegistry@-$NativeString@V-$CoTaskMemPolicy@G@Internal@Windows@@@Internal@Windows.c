/*
 * XREFs of ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x180044168
 * Callers:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800E6744 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x180161BC0 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
  DWORD v11; // eax
  DWORD v12; // r14d
  WCHAR *v13; // rax
  BYTE *v14; // rbp
  DWORD v15; // eax
  DWORD v16; // r15d
  unsigned int v17; // esi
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
      {
LABEL_16:
        v8 = -2147024882;
        goto LABEL_28;
      }
      v9 = RegQueryValueExW(a2, a3, 0LL, Type, lpData, (LPDWORD)&cb);
      v8 = v9;
      if ( v9 > 0 )
        v8 = (unsigned __int16)v9 | 0x80070000;
      if ( v8 >= 0 )
      {
        v10 = ((unsigned int)cb >> 1) - 1;
        if ( Type[0] == 2 )
        {
          v11 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
          v12 = v11;
          if ( v11 )
          {
            v13 = (WCHAR *)CoTaskMemAlloc(2LL * v11);
            v14 = (BYTE *)v13;
            if ( !v13 )
              goto LABEL_16;
            v15 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v13, v12);
            v16 = v15;
            if ( v15 && v15 <= v12 )
            {
              v8 = 0;
              CoTaskMemFree(lpData);
              lpData = v14;
              v10 = v16 - 1;
LABEL_22:
              if ( *(_WORD *)&lpData[2 * v10] )
              {
                v8 = -2147024883;
              }
              else
              {
                v17 = v10 + 1;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
                if ( lpData && v17 )
                {
                  *a1 = lpData;
                  a1[1] = (BYTE *)(v17 - 1LL);
                  a1[2] = (BYTE *)v17;
                  *(_WORD *)&lpData[2 * v17 - 2] = 0;
                }
                lpData = 0LL;
              }
              goto LABEL_28;
            }
            v8 = -2147024774;
            CoTaskMemFree(v14);
          }
        }
        if ( v8 < 0 )
          goto LABEL_28;
        goto LABEL_22;
      }
    }
  }
LABEL_28:
  CoTaskMemFree(lpData);
  return (unsigned int)v8;
}
