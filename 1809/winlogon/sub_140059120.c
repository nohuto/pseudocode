/*
 * XREFs of sub_140059120 @ 0x140059120
 * Callers:
 *     sub_140058808 @ 0x140058808 (sub_140058808.c)
 *     sub_140058A6C @ 0x140058A6C (sub_140058A6C.c)
 *     sub_140058D88 @ 0x140058D88 (sub_140058D88.c)
 *     sub_140058EE8 @ 0x140058EE8 (sub_140058EE8.c)
 * Callees:
 *     sub_140006AF4 @ 0x140006AF4 (sub_140006AF4.c)
 *     sub_140011500 @ 0x140011500 (sub_140011500.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     sub_140031FD4 @ 0x140031FD4 (sub_140031FD4.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_140059894 @ 0x140059894 (sub_140059894.c)
 */

__int64 __fastcall sub_140059120(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rsi
  int v4; // r13d
  int v5; // r15d
  unsigned int v6; // edi
  __int64 v7; // rcx
  LSTATUS v8; // eax
  HKEY v9; // rcx
  int v10; // eax
  unsigned int v11; // r9d
  _WORD *v12; // rsi
  _QWORD *v13; // rcx
  unsigned __int16 v14; // dx
  HKEY v15; // rcx
  int v16; // edx
  int v17; // r8d
  int v18; // eax
  __int64 result; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  DWORD cbData; // [rsp+30h] [rbp-488h] BYREF
  DWORD Type; // [rsp+34h] [rbp-484h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-480h] BYREF
  __int64 v25; // [rsp+40h] [rbp-478h] BYREF
  int v26; // [rsp+48h] [rbp-470h]
  unsigned int v27; // [rsp+4Ch] [rbp-46Ch]
  HKEY phkResult; // [rsp+50h] [rbp-468h] BYREF
  int v29; // [rsp+58h] [rbp-460h]
  wchar_t Data[264]; // [rsp+60h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+270h] [rbp-248h] BYREF

  v3 = a1;
  v25 = a1;
  hKey = 0LL;
  phkResult = 0LL;
  v4 = 0;
  v29 = 0;
  v5 = 0;
  v6 = 0;
  memset(a2, 0, 0x224uLL);
  v7 = *(_QWORD *)(v3 + 24);
  if ( v7 )
  {
    v9 = *(HKEY *)(v7 + 224);
    phkResult = v9;
LABEL_9:
    if ( !RegOpenKeyExW(v9, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaverIsSecure", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
          {
            v5 = _wtoi(Data);
            v26 = v5;
          }
        }
        else
        {
          if ( Type == 4 )
            v5 = *(_DWORD *)Data;
          v26 = v5;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
          {
            v6 = _wtoi(Data);
            v27 = v6;
          }
        }
        else
        {
          if ( Type == 4 )
            v6 = *(_DWORD *)Data;
          v27 = v6;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, &Type, (LPBYTE)Data, &cbData)
        && Type == 1
        && !Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        sub_14002B870((_WORD *)a2 + 6, 268LL, (__int64)Data);
      }
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            phkResult,
            L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaverIsSecure", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
          {
            v5 = _wtoi(Data);
            v26 = v5;
          }
        }
        else
        {
          if ( Type == 4 )
            v5 = *(_DWORD *)Data;
          v26 = v5;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, (LPBYTE)Data, &cbData) )
      {
        if ( Type == 1 )
        {
          if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
          {
            v6 = _wtoi(Data);
            v27 = v6;
          }
        }
        else
        {
          if ( Type == 4 )
            v6 = *(_DWORD *)Data;
          v27 = v6;
        }
      }
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, &Type, (LPBYTE)Data, &cbData)
        && Type == 1
        && !Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        sub_14002B870((_WORD *)a2 + 6, 268LL, (__int64)Data);
      }
      RegCloseKey(hKey);
    }
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x20019u,
           &hKey) )
    {
LABEL_69:
      if ( v6 == 1 )
      {
        v12 = a2 + 3;
        if ( *((_WORD *)a2 + 6) && wcsicmp((const wchar_t *)a2 + 6, L"(NONE)") )
        {
          if ( ExpandEnvironmentStringsW((LPCWSTR)a2 + 6, Dst, 0x104u) - 1 <= 0x103 )
          {
            sub_14002B870((_WORD *)a2 + 6, 268LL, (__int64)Dst);
            sub_140006AF4((_WORD *)a2 + 6, 268LL, (__int64)L" /s");
            goto LABEL_83;
          }
          *v12 = 0;
          v13 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_DWORD *)off_1400A5178 + 7) & 0x20000) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_83;
          }
          v14 = 20;
        }
        else
        {
          *v12 = 0;
          v13 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_DWORD *)off_1400A5178 + 7) & 0x20000) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_83;
          }
          v14 = 19;
        }
        sub_140055C04(v13[2], v14, (__int64)&unk_1400918B0);
      }
LABEL_83:
      v3 = v25;
      goto LABEL_84;
    }
    a2[1] = 5;
    cbData = 520;
    if ( !RegQueryValueExW(hKey, L"ScreenSaverGracePeriod", 0LL, &Type, (LPBYTE)Data, &cbData) )
    {
      if ( Type == 1 )
      {
        if ( cbData <= 2 || Data[((unsigned __int64)cbData >> 1) - 1] )
          goto LABEL_62;
        v10 = _wtoi(Data);
        goto LABEL_61;
      }
      if ( Type == 4 )
      {
        v10 = *(_DWORD *)Data;
LABEL_61:
        a2[1] = v10;
      }
    }
LABEL_62:
    v11 = a2[1];
    if ( v11 > 0x15180 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x12u, (__int64)&unk_1400918B0, v11);
      }
      a2[1] = 86400;
    }
    RegCloseKey(hKey);
    goto LABEL_69;
  }
  v8 = RegOpenKeyExW(HKEY_USERS, L".DEFAULT", 0, 0x20019u, &phkResult);
  if ( !v8 )
  {
    v4 = 1;
    v29 = 1;
    v9 = phkResult;
    goto LABEL_9;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x11u, (__int64)&unk_1400918B0, v8);
  }
LABEL_84:
  v15 = phkResult;
  if ( phkResult && v4 )
    RegCloseKey(phkResult);
  sub_140031FD4((__int64)v15, (unsigned int *)&v25);
  v18 = v25;
  a2[2] = v25;
  *a2 = v6;
  if ( v18 || (result = v6, v5) )
  {
    if ( v6 == 1 )
    {
      *a2 = 4;
      result = 4LL;
    }
    else if ( !v6 || (result = v6, v6 >= 5) )
    {
      result = 2LL;
      *a2 = 2;
    }
  }
  if ( !*((_WORD *)a2 + 6) )
  {
    if ( (_DWORD)result == 1 )
    {
      *a2 = 0;
    }
    else if ( (_DWORD)result == 4 )
    {
      *a2 = 2;
    }
  }
  v20 = *(_QWORD *)(v3 + 24);
  if ( !v20 )
    goto LABEL_109;
  result = sub_140011500(v20);
  if ( !(_DWORD)result )
    goto LABEL_109;
  v21 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x20000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    result = sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x15u, (__int64)&unk_1400918B0);
    v21 = off_1400A5178;
  }
  if ( *a2 == 2 )
  {
    *a2 = 0;
    goto LABEL_109;
  }
  if ( *a2 == 4 )
  {
    *a2 = 1;
LABEL_109:
    v21 = off_1400A5178;
  }
  if ( v21 != &off_1400A5178 && (*((_DWORD *)v21 + 7) & 0x20000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
    return sub_140059894(v21[2], v16, v17, *a2, a2[1], (__int64)(a2 + 3));
  return result;
}
