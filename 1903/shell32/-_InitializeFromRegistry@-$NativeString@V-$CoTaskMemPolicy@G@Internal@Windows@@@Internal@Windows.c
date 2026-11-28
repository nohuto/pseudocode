/*
 * XREFs of ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x180323544
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x18009A65C (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180322824 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
        BYTE **a1,
        HKEY a2,
        const WCHAR *a3)
{
  BYTE *lpData; // rdi
  LSTATUS v7; // eax
  signed int v8; // ebx
  LSTATUS v9; // eax
  __int64 v10; // rsi
  DWORD v11; // eax
  DWORD v12; // r14d
  WCHAR *v13; // rax
  WCHAR *v14; // rbp
  DWORD v15; // eax
  DWORD v16; // r15d
  unsigned int v17; // esi
  DWORD cb; // [rsp+30h] [rbp-48h] BYREF
  DWORD cb_4; // [rsp+34h] [rbp-44h] BYREF

  cb = 0;
  lpData = 0LL;
  v7 = RegQueryValueExW(a2, a3, 0LL, &cb_4, 0LL, &cb);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    if ( cb_4 - 1 > 1 || !cb || (cb & 1) != 0 )
      v8 = -2147024883;
    if ( v8 >= 0 )
    {
      lpData = (BYTE *)CoTaskMemAlloc(cb);
      if ( !lpData )
      {
LABEL_16:
        v8 = -2147024882;
        goto LABEL_28;
      }
      v9 = RegQueryValueExW(a2, a3, 0LL, &cb_4, lpData, &cb);
      v8 = v9;
      if ( v9 > 0 )
        v8 = (unsigned __int16)v9 | 0x80070000;
      if ( v8 >= 0 )
      {
        v10 = (cb >> 1) - 1;
        if ( cb_4 == 2 )
        {
          v11 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
          v12 = v11;
          if ( v11 )
          {
            v13 = (WCHAR *)CoTaskMemAlloc(2LL * v11);
            v14 = v13;
            if ( !v13 )
              goto LABEL_16;
            v15 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v13, v12);
            v16 = v15;
            if ( v15 && v15 <= v12 )
            {
              v8 = 0;
              CoTaskMemFree(lpData);
              lpData = (BYTE *)v14;
              v10 = v16 - 1;
LABEL_22:
              if ( *(_WORD *)&lpData[2 * v10] )
              {
                v8 = -2147024883;
              }
              else
              {
                v17 = v10 + 1;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a1);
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
