/*
 * XREFs of sub_180043E10 @ 0x180043E10
 * Callers:
 *     sub_180043B68 @ 0x180043B68 (sub_180043B68.c)
 * Callees:
 *     sub_1800AD9E0 @ 0x1800AD9E0 (sub_1800AD9E0.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18027D4AC @ 0x18027D4AC (sub_18027D4AC.c)
 *     sub_18027D5FC @ 0x18027D5FC (sub_18027D5FC.c)
 *     sub_18027D800 @ 0x18027D800 (sub_18027D800.c)
 *     sub_18027D874 @ 0x18027D874 (sub_18027D874.c)
 *     sub_180562DF4 @ 0x180562DF4 (sub_180562DF4.c)
 */

__int64 __fastcall sub_180043E10(
        HKEY a1,
        HKEY a2,
        const WCHAR *a3,
        const WCHAR *a4,
        int a5,
        unsigned __int8 a6,
        unsigned __int8 a7)
{
  unsigned int v8; // r15d
  char v10; // r12
  int v12; // ebx
  WCHAR *v13; // r13
  unsigned int v14; // ebx
  unsigned int v15; // r14d
  unsigned int v16; // esi
  const WCHAR *v17; // rbx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned int v21; // [rsp+50h] [rbp-B0h]
  unsigned int v22; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v23; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR psz2; // [rsp+60h] [rbp-A0h]
  unsigned int v25; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v26; // [rsp+6Ch] [rbp-94h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h]
  HKEY phkResult; // [rsp+78h] [rbp-88h] BYREF
  HKEY hkey; // [rsp+80h] [rbp-80h] BYREF
  DWORD pdwType; // [rsp+88h] [rbp-78h] BYREF
  DWORD cbData; // [rsp+8Ch] [rbp-74h] BYREF
  BYTE v32[4]; // [rsp+90h] [rbp-70h] BYREF
  BYTE v33[4]; // [rsp+94h] [rbp-6Ch] BYREF
  BYTE Data[8]; // [rsp+98h] [rbp-68h] BYREF
  BYTE v35[2]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v36[12]; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR v37[24]; // [rsp+D0h] [rbp-30h] BYREF
  BYTE v38[48]; // [rsp+100h] [rbp+0h] BYREF
  BYTE v39[2]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v40[264]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE pvData[528]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR String[264]; // [rsp+660h] [rbp+560h] BYREF

  psz2 = a4;
  v8 = 0;
  hKey = a2;
  v21 = 0;
  if ( RegOpenKeyExW(a1, a3, 0, 1u, &hkey) )
    return v21;
  v10 = a6 ^ 1;
  phkResult = 0LL;
  if ( a7 && (int)sub_1800CAB4C((_DWORD)hkey, 0, (unsigned int)L"Enabled", 0, (__int64)&v22) >= 0 )
    v10 = v22 != 0;
  if ( (qword_1806DA480 & 0x40000000) != 0 )
    sub_18027D874(a7, (unsigned int)&unk_180622540, (_DWORD)a3, a6, a7, v10);
  cbData = 520;
  if ( SHQueryValueExW(hkey, L"StubPath", 0LL, &pdwType, pvData, &cbData) || pdwType - 1 > 1 )
  {
    RegCloseKey(hkey);
    return 0LL;
  }
  cbData = 4;
  if ( !RegQueryValueExW(hkey, L"IsInstalled", 0LL, &pdwType, Data, &cbData)
    && (pdwType == 4 || pdwType == 3 && cbData == 4) )
  {
    v12 = *(_DWORD *)Data;
  }
  else
  {
    v12 = 1;
    *(_DWORD *)Data = 1;
  }
  memset(v40, 0, 0x208uLL);
  if ( v12 )
    sub_1800B0A1C((_DWORD)hkey, 0, (unsigned int)L"ShellComponent", 2, (__int64)v40, 260);
  v13 = String;
  if ( (int)SHCORE_126(hkey, L"LocalizedName", String, 260LL) < 0 )
  {
    cbData = 520;
    if ( SHQueryValueExW(hkey, &pszStart, 0LL, &pdwType, String, &cbData) || pdwType != 1 )
    {
      v13 = v40;
      if ( !v40[0] )
        v13 = (WCHAR *)pvData;
    }
  }
  if ( !*(_DWORD *)Data )
  {
    if ( RegOpenKeyExW(a2, a3, 0, 1u, &phkResult) )
      goto LABEL_43;
    *(_DWORD *)v32 = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hkey, L"DontAsk", 0LL, &pdwType, v32, &cbData)
      && (pdwType == 4 || pdwType == 3 && cbData == 4)
      && *(_DWORD *)v32 == 1 )
    {
      goto LABEL_43;
    }
    if ( a5 != -1 && (a5 || *a3 != 62) )
    {
      if ( a5 != 1 )
        goto LABEL_108;
      if ( *a3 == 60 )
        goto LABEL_112;
      if ( *a3 == 62 )
      {
LABEL_108:
        if ( a5 != 2 || *a3 != 60 )
        {
          if ( a5 && (a5 != 1 || *a3 != 60) )
            goto LABEL_43;
LABEL_112:
          v21 = 1;
          goto LABEL_43;
        }
      }
    }
    if ( *(_DWORD *)v32 == 2 || (unsigned int)sub_18027D4AC(v13) == 6 )
    {
      sub_18027D5FC(v13, 0LL);
      sub_180562DF4(pvData, 10LL);
      RegCloseKey(phkResult);
      phkResult = 0LL;
      RegDeleteKeyExW(a2, a3, 0, 0);
    }
    goto LABEL_43;
  }
  v22 = 0;
  v14 = 0;
  v23 = 0;
  cbData = 4;
  v15 = 0;
  if ( RegQueryValueExW(hkey, L"CloneUser", 0LL, &pdwType, v33, &cbData)
    || pdwType != 4 && (pdwType != 3 || cbData != 4) )
  {
    *(_DWORD *)v33 = 0;
  }
  cbData = 48;
  if ( RegQueryValueExW(hkey, L"Version", 0LL, &pdwType, (LPBYTE)v37, &cbData)
    || pdwType != 1
    || (int)sub_1800AD9E0(v37, &v26, &v25) < 0 )
  {
    *(_DWORD *)v32 = 0;
    v16 = 0;
  }
  else
  {
    v8 = v25;
    v16 = v26;
    *(_DWORD *)v32 = 1;
  }
  cbData = 20;
  if ( RegQueryValueExW(hkey, L"Locale", 0LL, &pdwType, v35, &cbData) || pdwType != 1 )
    *(_WORD *)v35 = 0;
  if ( RegOpenKeyExW(hKey, a3, 0, 3u, &phkResult) )
  {
    phkResult = 0LL;
  }
  else
  {
    cbData = 48;
    if ( !RegQueryValueExW(phkResult, L"Version", 0LL, &pdwType, v38, &cbData)
      && pdwType == 1
      && (int)sub_1800AD9E0(v38, &v23, &v22) >= 0 )
    {
      v14 = v23;
      v15 = v22;
    }
    if ( *(_WORD *)v35 )
    {
      cbData = 20;
      if ( !RegQueryValueExW(phkResult, L"Locale", 0LL, &pdwType, (LPBYTE)v36, &cbData)
        && pdwType == 1
        && !lstrcmpW((LPCWSTR)v35, v36) )
      {
        *(_WORD *)v35 = 0;
      }
    }
    if ( *(_DWORD *)v33 )
    {
      cbData = 258;
      if ( RegQueryValueExW(phkResult, L"Username", 0LL, &pdwType, v39, &cbData) || pdwType != 1 )
        *(_WORD *)v39 = 0;
    }
  }
  if ( !phkResult || *(_DWORD *)v32 && (v16 > v14 || v16 == v14 && v8 > v15) || *(_WORD *)v35 )
  {
    v17 = psz2;
  }
  else
  {
    if ( !*(_DWORD *)v33 )
      goto LABEL_43;
    v17 = psz2;
    if ( !StrCmpIW((PCWSTR)v39, psz2) )
      goto LABEL_43;
  }
  if ( a5 != -1 && (a5 || *a3 != 60) )
  {
    if ( a5 != 1 )
      goto LABEL_79;
    if ( *a3 == 60 )
      goto LABEL_82;
    if ( *a3 == 62 )
    {
LABEL_79:
      if ( a5 != 2 || *a3 != 62 )
      {
        if ( !a5 )
        {
LABEL_83:
          v21 = 1;
          goto LABEL_43;
        }
        if ( a5 != 1 )
          goto LABEL_43;
LABEL_82:
        if ( *a3 != 62 )
          goto LABEL_43;
        goto LABEL_83;
      }
    }
  }
  sub_18027D5FC(v13, 1LL);
  if ( v10 )
  {
    if ( v40[0] )
      sub_18027D800(v40, pvData);
    else
      sub_180562DF4(pvData, 10LL);
  }
  if ( !phkResult )
  {
    RegCreateKeyExW(hKey, a3, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
    if ( !phkResult )
      goto LABEL_45;
  }
  if ( *(_DWORD *)v32 )
  {
    v18 = lstrlenW(v37);
    RegSetValueExW(phkResult, L"Version", 0, 1u, (const BYTE *)v37, 2 * v18 + 2);
  }
  if ( *(_WORD *)v35 )
  {
    v19 = lstrlenW((LPCWSTR)v35);
    RegSetValueExW(phkResult, L"Locale", 0, 1u, v35, 2 * v19 + 2);
  }
  if ( *(_DWORD *)v33 )
  {
    v20 = lstrlenW(v17);
    RegSetValueExW(phkResult, L"Username", 0, 1u, (const BYTE *)v17, 2 * v20 + 2);
  }
LABEL_43:
  if ( phkResult )
    RegCloseKey(phkResult);
LABEL_45:
  RegCloseKey(hkey);
  if ( (qword_1806DA480 & 0x40000000) != 0 )
    sub_18027D874(a7, (unsigned int)&unk_1806211E0, (_DWORD)a3, a6, a7, v10);
  return v21;
}
