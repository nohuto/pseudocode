/*
 * XREFs of ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x140004AC4
 * Callers:
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140004A60 (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140005420 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Initialize(BYTE **a1, ...)
{
  LSTATUS v2; // eax
  signed int v3; // ebx
  HKEY v4; // rsi
  BYTE *lpData; // rdi
  LSTATUS Value; // eax
  LSTATUS v8; // eax
  __int64 v9; // rsi
  DWORD v10; // eax
  DWORD v11; // r14d
  WCHAR *v12; // rax
  WCHAR *v13; // r15
  DWORD v14; // eax
  DWORD v15; // r13d
  unsigned int v16; // esi
  HKEY hKey; // [rsp+78h] [rbp+48h] BYREF
  va_list hKeya; // [rsp+78h] [rbp+48h]
  __int64 Type; // [rsp+80h] [rbp+50h] BYREF
  va_list Typea; // [rsp+80h] [rbp+50h]
  __int64 cbData; // [rsp+88h] [rbp+58h] BYREF
  va_list cbDataa; // [rsp+88h] [rbp+58h]
  va_list va3; // [rsp+90h] [rbp+60h] BYREF

  va_start(va3, a1);
  va_start(cbDataa, a1);
  va_start(Typea, a1);
  va_start(hKeya, a1);
  hKey = va_arg(Typea, HKEY);
  va_copy(cbDataa, Typea);
  Type = va_arg(cbDataa, _QWORD);
  va_copy(va3, cbDataa);
  cbData = va_arg(va3, _QWORD);
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         (PHKEY)hKeya);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    v4 = hKey;
    LODWORD(cbData) = 0;
    lpData = 0LL;
    Value = RegQueryValueExW(hKey, L"CredentialContext", 0LL, (LPDWORD)Typea, 0LL, (LPDWORD)cbDataa);
    v3 = Value;
    if ( Value > 0 )
      v3 = (unsigned __int16)Value | 0x80070000;
    if ( v3 < 0 )
      goto LABEL_7;
    if ( (unsigned int)(Type - 1) > 1 || !(_DWORD)cbData || (cbData & 1) != 0 )
      v3 = -2147024883;
    if ( v3 < 0 )
      goto LABEL_7;
    lpData = (BYTE *)LocalAlloc(0, (unsigned int)cbData);
    if ( lpData )
    {
      v8 = RegQueryValueExW(v4, L"CredentialContext", 0LL, (LPDWORD)Typea, lpData, (LPDWORD)cbDataa);
      v3 = v8;
      if ( v8 > 0 )
        v3 = (unsigned __int16)v8 | 0x80070000;
      if ( v3 < 0 )
        goto LABEL_7;
      v9 = ((unsigned int)cbData >> 1) - 1;
      if ( (_DWORD)Type != 2 || (v10 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0), (v11 = v10) == 0) )
      {
LABEL_26:
        if ( v3 >= 0 )
        {
LABEL_27:
          if ( *(_WORD *)&lpData[2 * v9] )
          {
            v3 = -2147024883;
          }
          else
          {
            v16 = v9 + 1;
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
            if ( lpData && v16 )
            {
              *a1 = lpData;
              a1[1] = (BYTE *)(v16 - 1LL);
              a1[2] = (BYTE *)v16;
              *(_WORD *)&lpData[2 * v16 - 2] = 0;
            }
            lpData = 0LL;
          }
        }
LABEL_7:
        LocalFree(lpData);
        RegCloseKey(hKey);
        return (unsigned int)v3;
      }
      v12 = (WCHAR *)LocalAlloc(0, 2LL * v10);
      v13 = v12;
      if ( v12 )
      {
        v14 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v12, v11);
        v15 = v14;
        if ( v14 && v14 <= v11 )
        {
          v3 = 0;
          LocalFree(lpData);
          v9 = v15 - 1;
          lpData = (BYTE *)v13;
          goto LABEL_27;
        }
        v3 = -2147024774;
        LocalFree(v13);
        goto LABEL_26;
      }
    }
    v3 = -2147024882;
    goto LABEL_7;
  }
  return (unsigned int)v3;
}
