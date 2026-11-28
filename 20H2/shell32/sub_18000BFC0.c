/*
 * XREFs of sub_18000BFC0 @ 0x18000BFC0
 * Callers:
 *     sub_18000B6D0 @ 0x18000B6D0 (sub_18000B6D0.c)
 * Callees:
 *     sub_18000C0E8 @ 0x18000C0E8 (sub_18000C0E8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000BFC0(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  DWORD v5; // edx
  BYTE *lpData; // r9
  WCHAR *v7; // r8
  HKEY v8; // rcx
  LSTATUS v9; // eax
  bool v10; // sf
  LSTATUS v11; // eax
  bool v12; // sf
  LSTATUS v14; // eax
  bool v15; // sf
  HKEY hKey; // [rsp+40h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-30h] BYREF
  DWORD cchValueName; // [rsp+4Ch] [rbp-2Ch] BYREF
  DWORD Type; // [rsp+50h] [rbp-28h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 48) )
  {
    while ( !v2 )
    {
      v5 = *(_DWORD *)(a1 + 32);
      lpData = *(BYTE **)(a1 + 16);
      v7 = *(WCHAR **)(a1 + 8);
      v8 = *(HKEY *)(a1 + 40);
      cchValueName = *(_DWORD *)(a1 + 24);
      cbData = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(a1 + 32) = v5 + 1;
      v9 = RegEnumValueW(v8, v5, v7, &cchValueName, 0LL, &Type, lpData, &cbData);
      v10 = v9 < 0;
      if ( v9 > 0 )
        v10 = 1;
      if ( v10 )
        break;
      if ( Type == 1 )
      {
        v11 = RegOpenKeyExW(*(HKEY *)(a1 + 56), *(LPCWSTR *)(a1 + 16), 0, 0x20019u, &hKey);
        v12 = v11 < 0;
        if ( v11 > 0 )
          v12 = 1;
        if ( !v12 )
          goto LABEL_10;
        v14 = RegOpenKeyExW(*(HKEY *)(a1 + 56), *(LPCWSTR *)(a1 + 16), 0, 0x20219u, &hKey);
        v15 = v14 < 0;
        if ( v14 > 0 )
          v15 = 1;
        if ( !v15 )
        {
LABEL_10:
          if ( (int)sub_18000C0E8(hKey, *(_QWORD *)a1, a2) >= 0 )
            v2 = 1;
          RegCloseKey(hKey);
        }
      }
    }
  }
  return v2;
}
