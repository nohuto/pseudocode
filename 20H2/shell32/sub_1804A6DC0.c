/*
 * XREFs of sub_1804A6DC0 @ 0x1804A6DC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A6DC0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v5; // esi
  LSTATUS v6; // ebx
  LSTATUS v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  const WCHAR *v15; // rdi
  int v16; // eax
  HKEY v18; // [rsp+50h] [rbp-19h] BYREF
  HKEY v19; // [rsp+58h] [rbp-11h] BYREF
  HKEY v20; // [rsp+60h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-1h] BYREF
  HKEY v22; // [rsp+70h] [rbp+7h] BYREF
  HKEY v23; // [rsp+78h] [rbp+Fh] BYREF
  DWORD dwDisposition; // [rsp+80h] [rbp+17h] BYREF

  v5 = -2147024809;
  if ( *(_DWORD *)(a1 + 1096) == 2 && *(_DWORD *)(a1 + 1620) == 4 && a2 == 1 )
  {
    hKey = 0LL;
    v5 = -2147467259;
    if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)(a1 + 576), 0, 0x20006u, &hKey) )
    {
      v22 = 0LL;
      v20 = 0LL;
      v23 = 0LL;
      v19 = 0LL;
      dwDisposition = 0;
      v6 = RegCreateKeyExW(hKey, L"shell", 0, 0LL, 0, 0x20006u, 0LL, &v22, &dwDisposition);
      RegCloseKey(hKey);
      if ( !v6 )
      {
        v7 = RegCreateKeyExW(v22, (LPCWSTR)(a1 + 1100), 0, 0LL, 0, 0x20006u, 0LL, &v20, &dwDisposition);
        RegCloseKey(v22);
        if ( !v7 )
        {
          if ( !lstrcmpW((LPCWSTR)(a3 + 8), (LPCWSTR)(a3 + 134))
            || (v8 = lstrlenW((LPCWSTR)(a3 + 8)), !RegSetValueExW(v20, 0LL, 0, 1u, (const BYTE *)(a3 + 8), 2 * (v8 + 1))) )
          {
            if ( !RegCreateKeyExW(v20, L"command", 0, 0LL, 0, 0x20006u, 0LL, &v23, &dwDisposition) )
            {
              v9 = lstrlenW((LPCWSTR)(a3 + 512));
              if ( !RegSetValueExW(v23, 0LL, 0, 1u, (const BYTE *)(a3 + 512), 2 * (v9 + 1))
                && *(_DWORD *)(a3 + 4)
                && !RegCreateKeyExW(v20, L"ddeexec", 0, 0LL, 0, 0x20006u, 0LL, &v19, &dwDisposition) )
              {
                v18 = 0LL;
                v5 = 0;
                if ( *(_WORD *)(a3 + 1552) )
                {
                  v10 = lstrlenW((LPCWSTR)(a3 + 1552));
                  if ( RegSetValueExW(v19, 0LL, 0, 1u, (const BYTE *)(a3 + 1552), 2 * (v10 + 1)) )
                    v5 = -2147467259;
                }
                if ( *(_WORD *)(a3 + 3392) )
                {
                  v11 = lstrlenW((LPCWSTR)(a3 + 3392));
                  RegSetValueExW(v19, L"WindowClassName", 0, 1u, (const BYTE *)(a3 + 3392), 2 * (v11 + 1));
                }
                if ( *(_WORD *)(a3 + 3912) )
                {
                  v12 = lstrlenW((LPCWSTR)(a3 + 3912));
                  RegSetValueExW(v19, L"WindowName", 0, 1u, (const BYTE *)(a3 + 3912), 2 * (v12 + 1));
                }
                if ( *(_WORD *)(a3 + 1952)
                  && !RegCreateKeyExW(v19, L"Application", 0, 0LL, 0, 0x20006u, 0LL, &v18, &dwDisposition) )
                {
                  v13 = lstrlenW((LPCWSTR)(a3 + 1952));
                  if ( RegSetValueExW(v18, 0LL, 0, 1u, (const BYTE *)(a3 + 1952), 2 * (v13 + 1)) )
                    v5 = -2147467259;
                  RegCloseKey(v18);
                }
                if ( *(_WORD *)(a3 + 2472)
                  && !RegCreateKeyExW(v19, L"IfExec", 0, 0LL, 0, 0x20006u, 0LL, &v18, &dwDisposition) )
                {
                  v14 = lstrlenW((LPCWSTR)(a3 + 2472));
                  if ( RegSetValueExW(v18, 0LL, 0, 1u, (const BYTE *)(a3 + 2472), 2 * (v14 + 1)) )
                    v5 = -2147467259;
                  RegCloseKey(v18);
                }
                v15 = (const WCHAR *)(a3 + 2992);
                if ( *v15 && !RegCreateKeyExW(v19, L"Topic", 0, 0LL, 0, 0x20006u, 0LL, &v18, &dwDisposition) )
                {
                  v16 = lstrlenW(v15);
                  if ( RegSetValueExW(v18, 0LL, 0, 1u, (const BYTE *)v15, 2 * (v16 + 1)) )
                    v5 = -2147467259;
                  RegCloseKey(v18);
                }
              }
            }
          }
        }
      }
      if ( v20 )
        RegCloseKey(v20);
      if ( v23 )
        RegCloseKey(v23);
      if ( v19 )
        RegCloseKey(v19);
    }
  }
  return v5;
}
