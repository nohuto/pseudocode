/*
 * XREFs of ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x180079EC8
 * Callers:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180079780 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18011E0B4 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3)
{
  BYTE *lpData; // rdi
  unsigned int v7; // esi
  LSTATUS Value; // eax
  signed int v9; // ebx
  LSTATUS v10; // eax
  DWORD v11; // eax
  DWORD v12; // r15d
  WCHAR *v13; // rax
  BYTE *v14; // rbp
  DWORD v15; // eax
  DWORD v16; // r13d
  __int64 v17; // rsi
  DWORD Type[4]; // [rsp+30h] [rbp-38h] BYREF
  SIZE_T cb; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(cb) = 0;
  lpData = 0LL;
  v7 = 0;
  Value = RegQueryValueExW(a2, a3, 0LL, Type, 0LL, (LPDWORD)&cb);
  v9 = (unsigned __int16)Value | 0x80070000;
  if ( Value <= 0 )
    v9 = Value;
  if ( v9 >= 0 )
  {
    if ( Type[0] - 1 > 1 || !(_DWORD)cb || (cb & 1) != 0 )
      v9 = -2147024883;
    if ( v9 >= 0 )
    {
      lpData = (BYTE *)CoTaskMemAlloc((unsigned int)cb);
      v9 = lpData == 0LL ? 0x8007000E : 0;
      if ( !lpData )
        goto LABEL_20;
      v10 = RegQueryValueExW(a2, a3, 0LL, Type, lpData, (LPDWORD)&cb);
      v9 = (unsigned __int16)v10 | 0x80070000;
      if ( v10 <= 0 )
        v9 = v10;
      if ( v9 >= 0 )
      {
        v7 = ((unsigned int)cb >> 1) - 1;
        if ( Type[0] == 2 )
        {
          v11 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
          v12 = v11;
          if ( v11 )
          {
            v13 = (WCHAR *)CoTaskMemAlloc(2LL * v11);
            v14 = (BYTE *)v13;
            v9 = v13 == 0LL ? 0x8007000E : 0;
            if ( v13 )
            {
              v15 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v13, v12);
              v16 = v15;
              if ( v15 && v15 <= v12 )
              {
                v9 = 0;
                CoTaskMemFree(lpData);
                lpData = v14;
                v7 = v16 - 1;
LABEL_21:
                if ( *(_WORD *)&lpData[2 * v7] )
                {
                  v9 = -2147024883;
                }
                else
                {
                  v17 = v7 + 1;
                  if ( *(_QWORD *)a1 )
                  {
                    CoTaskMemFree(*(LPVOID *)a1);
                    *(_QWORD *)a1 = 0LL;
                  }
                  *(_QWORD *)(a1 + 8) = 0LL;
                  *(_QWORD *)(a1 + 16) = 0LL;
                  if ( lpData && v17 )
                  {
                    *(_QWORD *)a1 = lpData;
                    *(_QWORD *)(a1 + 8) = v17 - 1;
                    *(_QWORD *)(a1 + 16) = v17;
                    *(_WORD *)&lpData[2 * v17 - 2] = 0;
                  }
                  lpData = 0LL;
                }
                goto LABEL_29;
              }
              v9 = -2147024774;
              CoTaskMemFree(v14);
            }
          }
        }
LABEL_20:
        if ( v9 < 0 )
          goto LABEL_29;
        goto LABEL_21;
      }
    }
  }
LABEL_29:
  CoTaskMemFree(lpData);
  return (unsigned int)v9;
}
