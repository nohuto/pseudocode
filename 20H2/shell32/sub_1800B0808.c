/*
 * XREFs of sub_1800B0808 @ 0x1800B0808
 * Callers:
 *     sub_1800B0440 @ 0x1800B0440 (sub_1800B0440.c)
 *     sub_1802AA314 @ 0x1802AA314 (sub_1802AA314.c)
 *     sub_180323750 @ 0x180323750 (sub_180323750.c)
 *     sub_1803A3200 @ 0x1803A3200 (sub_1803A3200.c)
 *     sub_1803A3B30 @ 0x1803A3B30 (sub_1803A3B30.c)
 *     sub_1803A3CE0 @ 0x1803A3CE0 (sub_1803A3CE0.c)
 *     sub_180437980 @ 0x180437980 (sub_180437980.c)
 * Callees:
 *     sub_18003435C @ 0x18003435C (sub_18003435C.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHUpdateImageW @ 0x180281690 (SHUpdateImageW.c)
 *     sub_1802B9DB0 @ 0x1802B9DB0 (sub_1802B9DB0.c)
 */

void __fastcall sub_1800B0808(int a1)
{
  __int64 v2; // rbx
  const WCHAR *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  PWSTR v9; // rax
  PWSTR v10; // rdi
  unsigned int v11; // eax
  int v12; // ebx
  int v13; // eax
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  HKEY v15; // [rsp+40h] [rbp-C8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-C0h] BYREF
  DWORD Type[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  _WORD Data[260]; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v19; // [rsp+260h] [rbp+158h]
  WCHAR pszStart[264]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR String2[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR String1[264]; // [rsp+688h] [rbp+580h] BYREF

  v15 = 0LL;
  hKey = 0LL;
  if ( (int)SHCORE_120(&xmmword_1805FB148, L"DefaultIcon", 0LL, 0LL, 1, &v15) >= 0 )
  {
    v2 = -1LL;
    v3 = L"Full";
    if ( (int)SHCORE_120(&xmmword_1805FB148, L"DefaultIcon", 1LL, 0LL, 3, &hKey) < 0 )
    {
      if ( (int)SHCORE_120(&xmmword_1805FB148, L"DefaultIcon", 1LL, 1LL, 3, &hKey) < 0 )
        goto LABEL_8;
      sub_1802B9DB0(hKey);
      cbData = 520;
      v19 = 0;
      if ( RegQueryValueExW(v15, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
        goto LABEL_8;
      v4 = -1LL;
      do
        ++v4;
      while ( Data[v4] );
      RegSetValueExW(hKey, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v4 + 2);
      cbData = 520;
      v19 = 0;
      if ( RegQueryValueExW(v15, L"Full", 0LL, Type, (LPBYTE)Data, &cbData) )
        goto LABEL_8;
      v5 = -1LL;
      do
        ++v5;
      while ( Data[v5] );
      RegSetValueExW(hKey, L"Full", 0, Type[0], (const BYTE *)Data, 2 * v5 + 2);
      cbData = 520;
      v19 = 0;
      if ( RegQueryValueExW(v15, L"Empty", 0LL, Type, (LPBYTE)Data, &cbData) )
        goto LABEL_8;
      v6 = -1LL;
      do
        ++v6;
      while ( Data[v6] );
      RegSetValueExW(hKey, L"Empty", 0, Type[0], (const BYTE *)Data, 2 * v6 + 2);
    }
    cbData = 520;
    v19 = 0;
    if ( RegQueryValueExW(hKey, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
    {
      cbData = 520;
      v19 = 0;
      if ( RegQueryValueExW(v15, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
        goto LABEL_8;
      v7 = -1LL;
      do
        ++v7;
      while ( Data[v7] );
      RegSetValueExW(hKey, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v7 + 2);
    }
    sub_180055790(String2, 261LL, (__int64)Data);
    cbData = 520;
    v19 = 0;
    if ( !a1 )
      v3 = L"Empty";
    if ( RegQueryValueExW(hKey, v3, 0LL, Type, (LPBYTE)Data, &cbData) )
    {
      cbData = 520;
      v19 = 0;
      if ( RegQueryValueExW(v15, v3, 0LL, Type, (LPBYTE)Data, &cbData) )
        goto LABEL_8;
      v8 = -1LL;
      do
        ++v8;
      while ( Data[v8] );
      RegSetValueExW(hKey, v3, 0, Type[0], (const BYTE *)Data, 2 * v8 + 2);
    }
    sub_180055790(String1, 261LL, (__int64)Data);
    if ( lstrcmpiW(String1, String2) )
    {
      cbData = 520;
      v19 = 0;
      if ( !RegQueryValueExW(hKey, v3, 0LL, Type, (LPBYTE)Data, &cbData) )
      {
        do
          ++v2;
        while ( Data[v2] );
        RegSetValueExW(hKey, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v2 + 2);
      }
      if ( (unsigned int)SHExpandEnvironmentStringsW(String2, pszStart, 261LL) )
      {
        v9 = StrRChrW_0(pszStart, 0LL, 0x2Cu);
        v10 = v9;
        if ( v9 )
        {
          v11 = StrToIntW(v9 + 1);
          *v10 = 0;
          v12 = v11;
          v13 = sub_18003435C((__int64)pszStart, v11, 0);
          SHUpdateImageW(pszStart, v12, 0, v13);
          SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        }
      }
    }
  }
LABEL_8:
  if ( v15 )
    RegCloseKey(v15);
  if ( hKey )
    RegCloseKey(hKey);
}
