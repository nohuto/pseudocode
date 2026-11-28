/*
 * XREFs of sub_1800D6D28 @ 0x1800D6D28
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801C926C (SHELL32_CDBurn_OnDeviceChange_0.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 *     sub_1801D6590 @ 0x1801D6590 (sub_1801D6590.c)
 */

LSTATUS sub_1800D6D28()
{
  LSTATUS result; // eax
  signed int i; // ebx
  __int64 v2; // rdx
  _WORD *v3; // rcx
  __int16 v4; // ax
  _WORD *v5; // rax
  __int64 v6; // rcx
  _WORD *v7; // rax
  __int64 v8; // rax
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  signed __int64 v12; // r9
  __int16 v13; // ax
  char *v14; // rax
  __int64 v15; // rdx
  WCHAR *v16; // rcx
  WCHAR v17; // ax
  WCHAR *v18; // rax
  __int64 v19; // rcx
  WCHAR *v20; // rax
  __int64 v21; // rax
  WCHAR *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  char *v25; // r9
  WCHAR v26; // ax
  WCHAR *v27; // rax
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cSubKeys[4]; // [rsp+78h] [rbp-90h] BYREF
  _WORD v31[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszSubKey[264]; // [rsp+298h] [rbp+190h] BYREF
  WCHAR Name[264]; // [rsp+4A8h] [rbp+3A0h] BYREF

  result = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             0,
             0x20019u,
             &hKey);
  if ( !result )
  {
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
    {
      for ( i = cSubKeys[0] - 1; i >= 0; --i )
      {
        if ( RegEnumKeyW(hKey, i, Name, 0x104u) )
          break;
        v31[0] = 0;
        v2 = 260LL;
        v3 = v31;
        do
        {
          if ( v2 == -2147483386 )
            break;
          v4 = *(_WORD *)((char *)v3 + (char *)L"\\\\?\\" - (char *)v31);
          if ( !v4 )
            break;
          *v3++ = v4;
          --v2;
        }
        while ( v2 );
        v5 = v3 - 1;
        if ( v2 )
          v5 = v3;
        *v5 = 0;
        sub_18007B840(v31, 260LL, (__int64)Name);
        v6 = 260LL;
        v7 = v31;
        do
        {
          if ( !*v7 )
            break;
          ++v7;
          --v6;
        }
        while ( v6 );
        if ( v6 )
          v8 = 260 - v6;
        else
          v8 = 0LL;
        if ( v6 )
        {
          v9 = (char *)&v31[v8];
          v10 = 260 - v8;
          if ( v8 != 260 )
          {
            v11 = 2147483646LL;
            v12 = (char *)L"\\" - v9;
            do
            {
              if ( !v11 )
                break;
              v13 = *(_WORD *)&v9[v12];
              if ( !v13 )
                break;
              *(_WORD *)v9 = v13;
              --v11;
              v9 += 2;
              --v10;
            }
            while ( v10 );
          }
          v14 = v9 - 2;
          if ( v10 )
            v14 = v9;
          *(_WORD *)v14 = 0;
        }
        if ( (int)sub_1801D25E0(v31, &v28) < 0 )
        {
          pszSubKey[0] = 0;
          v15 = 260LL;
          v16 = pszSubKey;
          do
          {
            if ( v15 == -2147483386 )
              break;
            v17 = *(WCHAR *)((char *)v16
                           + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives"
                           - (char *)pszSubKey);
            if ( !v17 )
              break;
            *v16++ = v17;
            --v15;
          }
          while ( v15 );
          v18 = v16 - 1;
          if ( v15 )
            v18 = v16;
          v19 = 260LL;
          *v18 = 0;
          v20 = pszSubKey;
          do
          {
            if ( !*v20 )
              break;
            ++v20;
            --v19;
          }
          while ( v19 );
          if ( v19 )
            v21 = 260 - v19;
          else
            v21 = 0LL;
          if ( v19 )
          {
            v22 = &pszSubKey[v21];
            v23 = 260 - v21;
            if ( v21 != 260 )
            {
              v24 = 2147483646LL;
              v25 = (char *)((char *)L"\\" - (char *)v22);
              do
              {
                if ( !v24 )
                  break;
                v26 = *(WCHAR *)((char *)v22 + (_QWORD)v25);
                if ( !v26 )
                  break;
                *v22 = v26;
                --v24;
                ++v22;
                --v23;
              }
              while ( v23 );
            }
            v27 = v22 - 1;
            if ( v23 )
              v27 = v22;
            *v27 = 0;
          }
          sub_18007B840(pszSubKey, 260LL, (__int64)Name);
          SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
          sub_1801D6590(v31, 0LL);
        }
      }
    }
    return RegCloseKey(hKey);
  }
  return result;
}
