/*
 * XREFs of sub_140012680 @ 0x140012680
 * Callers:
 *     sub_140012534 @ 0x140012534 (sub_140012534.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 */

__int64 __fastcall sub_140012680(LPCWSTR lpSubKey, LPBYTE *a2)
{
  unsigned int v3; // ebx
  DWORD v4; // edi
  HANDLE ProcessHeap; // rax
  BYTE *v6; // rax
  DWORD v7; // edi
  HANDLE v8; // rax
  _WORD *v9; // rdi
  HANDLE v10; // rax
  LPBYTE v11; // rdi
  HANDLE v12; // rax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+18h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  a2[1] = 0LL;
  *a2 = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey) )
  {
    cbData = 0;
    if ( !RegQueryValueExW(hKey, L"LegalNoticeCaption", 0LL, &Type, 0LL, &cbData) && (Type == 1 || Type == 7) )
    {
      if ( cbData )
      {
        v4 = cbData;
        ProcessHeap = GetProcessHeap();
        a2[1] = (LPBYTE)HeapAlloc(ProcessHeap, 8u, v4);
      }
      v6 = a2[1];
      if ( v6 && RegQueryValueExW(hKey, L"LegalNoticeCaption", 0LL, &Type, v6, &cbData) )
        *(_WORD *)a2[1] = 0;
    }
    cbData = 0;
    if ( !RegQueryValueExW(hKey, L"LegalNoticeText", 0LL, &Type, 0LL, &cbData) && (Type == 1 || Type == 7) )
    {
      if ( cbData )
      {
        v7 = cbData;
        v8 = GetProcessHeap();
        *a2 = (LPBYTE)HeapAlloc(v8, 8u, v7);
      }
      if ( *a2 && RegQueryValueExW(hKey, L"LegalNoticeText", 0LL, &Type, *a2, &cbData) )
        *(_WORD *)a2[1] = 0;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  v9 = a2[1];
  if ( v9 )
  {
    if ( *v9 && *a2 && *(_WORD *)*a2 )
      return v3;
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v9);
    a2[1] = 0LL;
  }
  v11 = *a2;
  if ( *a2 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v11);
    *a2 = 0LL;
  }
  return 2;
}
