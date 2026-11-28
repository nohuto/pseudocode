/*
 * XREFs of ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x18002D4E8
 * Callers:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18002C31C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        HKEY hKey,
        const wchar_t *pszValueName,
        bool a4)
{
  unsigned __int8 *lpData; // rdi
  LSTATUS v8; // eax
  signed int v9; // ebx
  LSTATUS v10; // eax
  __int64 v11; // rsi
  unsigned int v12; // esi
  DWORD v14; // eax
  DWORD v15; // r14d
  WCHAR *v16; // rax
  unsigned __int8 *v17; // rbp
  DWORD v18; // eax
  DWORD v19; // r15d
  unsigned int dwType[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int cbT; // [rsp+88h] [rbp+20h] BYREF

  cbT = 0;
  lpData = 0LL;
  v8 = RegQueryValueExW(hKey, pszValueName, 0LL, dwType, 0LL, &cbT);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 >= 0 )
  {
    if ( dwType[0] - 1 > 1 || !cbT || (cbT & 1) != 0 )
      v9 = -2147024883;
    if ( v9 >= 0 )
    {
      lpData = (unsigned __int8 *)CoTaskMemAlloc(cbT);
      if ( !lpData )
        goto LABEL_27;
      v10 = RegQueryValueExW(hKey, pszValueName, 0LL, dwType, lpData, &cbT);
      v9 = v10;
      if ( v10 > 0 )
        v9 = (unsigned __int16)v10 | 0x80070000;
      if ( v9 >= 0 )
      {
        v11 = (cbT >> 1) - 1;
        if ( dwType[0] != 2 )
          goto LABEL_13;
        v14 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
        v15 = v14;
        if ( !v14 )
          goto LABEL_13;
        v16 = (WCHAR *)CoTaskMemAlloc(2LL * v14);
        v17 = (unsigned __int8 *)v16;
        if ( v16 )
        {
          v18 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v16, v15);
          v19 = v18;
          if ( v18 && v18 <= v15 )
          {
            v9 = 0;
            CoTaskMemFree(lpData);
            lpData = v17;
            v11 = v19 - 1;
LABEL_14:
            if ( *(_WORD *)&lpData[2 * v11] )
            {
              v9 = -2147024883;
            }
            else
            {
              v12 = v11 + 1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
              if ( lpData && v12 )
              {
                this->_pszStringData = (wchar_t *)lpData;
                this->_cchStringData = v12 - 1LL;
                this->_cchStringDataCapacity = v12;
                *(_WORD *)&lpData[2 * v12 - 2] = 0;
              }
              lpData = 0LL;
            }
            goto LABEL_19;
          }
          v9 = -2147024774;
          CoTaskMemFree(v17);
LABEL_13:
          if ( v9 < 0 )
            goto LABEL_19;
          goto LABEL_14;
        }
LABEL_27:
        v9 = -2147024882;
      }
    }
  }
LABEL_19:
  CoTaskMemFree(lpData);
  return (unsigned int)v9;
}
