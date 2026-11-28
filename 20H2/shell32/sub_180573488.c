/*
 * XREFs of sub_180573488 @ 0x180573488
 * Callers:
 *     sub_180572CA0 @ 0x180572CA0 (sub_180572CA0.c)
 * Callees:
 *     sub_180572EF0 @ 0x180572EF0 (sub_180572EF0.c)
 *     sub_1805731C4 @ 0x1805731C4 (sub_1805731C4.c)
 *     sub_180573898 @ 0x180573898 (sub_180573898.c)
 */

__int64 __fastcall sub_180573488(HKEY hKey, unsigned int *a2, char **a3)
{
  DWORD v3; // r13d
  unsigned int v4; // r15d
  char *v5; // rsi
  unsigned int v6; // ebx
  LSTATUS v7; // eax
  SIZE_T v8; // rdx
  WCHAR *v9; // r14
  BYTE *v10; // r12
  LSTATUS v11; // eax
  int v12; // r15d
  unsigned int v14; // eax
  __int128 v15; // xmm0
  __int64 v16; // rax
  __int64 v17; // xmm1_8
  LPDWORD lpcSubKeys; // [rsp+28h] [rbp-49h]
  LPDWORD lpcSubKeysa; // [rsp+28h] [rbp-49h]
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-9h] BYREF
  DWORD cValues; // [rsp+6Ch] [rbp-5h] BYREF
  DWORD cbMaxValueLen; // [rsp+70h] [rbp-1h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp+3h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+7h] BYREF
  DWORD Type; // [rsp+7Ch] [rbp+Bh] BYREF
  __int128 v26; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+90h] [rbp+1Fh]
  unsigned int v31; // [rsp+F0h] [rbp+7Fh]

  v3 = 0;
  cValues = 0;
  v4 = 0;
  cbMaxValueNameLen = 0;
  v5 = 0LL;
  cbMaxValueLen = 0;
  v31 = 0;
  *a2 = 0;
  *a3 = 0LL;
  if ( !hKey )
    goto LABEL_2;
  v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, &cbMaxValueNameLen, &cbMaxValueLen, 0LL, 0LL);
  v6 = v7;
  if ( v7 )
  {
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0xC0070000;
    LODWORD(lpcSubKeys) = 496;
    sub_180572EF0(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v6,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"RegQueryInfoKey",
      &pszStart);
    goto LABEL_25;
  }
  if ( !cValues )
  {
LABEL_2:
    v6 = 0;
    goto LABEL_25;
  }
  v5 = (char *)LocalAlloc(0, 32LL * cValues);
  if ( !v5 )
  {
    v6 = -1073741801;
    LODWORD(lpcSubKeys) = 510;
    sub_180572EF0(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pszStart);
    goto LABEL_25;
  }
  v8 = 2LL * ++cbMaxValueNameLen;
  v9 = (WCHAR *)LocalAlloc(0x40u, v8);
  if ( !v9 )
  {
    v6 = -1073741801;
    LODWORD(lpcSubKeys) = 519;
    sub_180572EF0(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pszStart);
    goto LABEL_25;
  }
  v10 = (BYTE *)LocalAlloc(0x40u, cbMaxValueLen);
  if ( !v10 )
  {
    v6 = -1073741801;
    LODWORD(lpcSubKeys) = 527;
    sub_180572EF0(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225495LL,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"LocalAlloc",
      &pszStart);
    goto LABEL_23;
  }
  if ( !cValues )
  {
LABEL_22:
    v6 = 0;
    *a2 = v4;
    *a3 = v5;
    v5 = 0LL;
    goto LABEL_23;
  }
  while ( 1 )
  {
    cchValueName = cbMaxValueNameLen;
    cbData = cbMaxValueLen;
    LOWORD(v26) = 0;
    v11 = RegEnumValueW(hKey, v3, v9, &cchValueName, 0LL, &Type, v10, &cbData);
    v6 = v11;
    if ( v11 )
      break;
    v9[cchValueName] = 0;
    v12 = o__wtoi(v9);
    if ( v12 <= 0 )
    {
      LODWORD(lpcSubKeysa) = 560;
      sub_180572EF0(
        v6 + 1,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225485LL,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        lpcSubKeysa,
        L"Invalid policy id",
        v9);
LABEL_20:
      v4 = v31;
      goto LABEL_21;
    }
    v14 = sub_180573898(Type, cbData, v10, &v26);
    v6 = v14;
    if ( v14 == -1073282985 )
      goto LABEL_20;
    if ( v14 )
    {
      LODWORD(lpcSubKeysa) = 574;
      sub_180572EF0(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        v14,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        lpcSubKeysa,
        L"_RegValueToVariant",
        v9);
      v4 = v31;
      goto LABEL_23;
    }
    if ( v12 == 5 || v12 == 8 )
    {
      LOWORD(v26) = 11;
      if ( DWORD2(v26) )
        WORD4(v26) = -1;
      else
        WORD4(v26) = 0;
    }
    v15 = v26;
    v16 = 32LL * v31;
    v17 = v27;
    LOWORD(v26) = 0;
    *(_DWORD *)&v5[v16] = v12;
    v4 = v31 + 1;
    *(_OWORD *)&v5[v16 + 8] = v15;
    ++v31;
    *(_QWORD *)&v5[v16 + 24] = v17;
LABEL_21:
    if ( ++v3 >= cValues )
      goto LABEL_22;
  }
  if ( v11 > 0 )
    v6 = (unsigned __int16)v11 | 0xC0070000;
  LODWORD(lpcSubKeysa) = 552;
  sub_180572EF0(
    1u,
    (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
    v6,
    L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
    lpcSubKeysa,
    L"RegEnumValue",
    &pszStart);
LABEL_23:
  LocalFree(v9);
  if ( v10 )
    LocalFree(v10);
LABEL_25:
  sub_1805731C4(v4, v5);
  return v6;
}
