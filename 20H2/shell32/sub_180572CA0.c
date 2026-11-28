/*
 * XREFs of sub_180572CA0 @ 0x180572CA0
 * Callers:
 *     sub_1802D2690 @ 0x1802D2690 (sub_1802D2690.c)
 * Callees:
 *     sub_180572EF0 @ 0x180572EF0 (sub_180572EF0.c)
 *     sub_180572F94 @ 0x180572F94 (sub_180572F94.c)
 *     sub_1805731C4 @ 0x1805731C4 (sub_1805731C4.c)
 *     sub_180573204 @ 0x180573204 (sub_180573204.c)
 *     sub_1805732E4 @ 0x1805732E4 (sub_1805732E4.c)
 *     sub_180573488 @ 0x180573488 (sub_180573488.c)
 */

__int64 __fastcall sub_180572CA0(_DWORD *a1)
{
  unsigned int v1; // esi
  __int64 v2; // r14
  unsigned int v4; // ebx
  unsigned int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-40h]
  _DWORD v8[8]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+90h] [rbp+30h] BYREF
  __int64 v10; // [rsp+98h] [rbp+38h] BYREF
  int v11; // [rsp+A0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  v1 = 0;
  v2 = 0LL;
  hKey = 0LL;
  v9 = 0;
  v10 = 0LL;
  if ( !a1 )
  {
    v4 = -1073741811;
    sub_180572EF0(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      198,
      "Null Arg",
      &pszStart);
    goto LABEL_29;
  }
  *a1 = 0;
  if ( !dword_1806DC140 )
  {
    v4 = -1073283051;
    sub_180572EF0(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221684245LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      206,
      L"Not initialized",
      &pszStart);
    goto LABEL_29;
  }
  v4 = sub_180573204(a1, &hKey);
  if ( v4 )
  {
    sub_180572EF0(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v4,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      212,
      L"_LockStore",
      &pszStart);
  }
  else
  {
    v4 = sub_180572F94(hKey, a1);
    if ( v4 )
    {
      sub_180572EF0(
        1LL,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v4,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        216,
        L"_CheckForControlledUsers",
        &pszStart);
      goto LABEL_27;
    }
    if ( !*a1 )
    {
      v5 = sub_180573488(hKey);
      v4 = v5;
      if ( v5 )
      {
        sub_180572EF0(
          1LL,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v5,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          229,
          L"_ReadPolicies",
          &pszStart);
        v1 = v9;
        v2 = v10;
        goto LABEL_27;
      }
      v1 = v9;
      v2 = v10;
      if ( v9 )
      {
        v4 = sub_1805732E4(v9, v10, (unsigned int)v8, (unsigned int)&v9, (__int64)&v10, (__int64)&v11);
        if ( v4 )
        {
          LODWORD(v7) = 242;
          sub_180572EF0(
            1LL,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v4,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            v7,
            "_ParsePolicies",
            &pszStart);
          goto LABEL_27;
        }
        if ( v8[4] == 1 || v8[0] || v8[2] || v8[3] || v8[1] || v9 || (_DWORD)v10 || v11 == 1 )
          *a1 = 1;
      }
    }
    v4 = 0;
  }
LABEL_27:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_29:
  sub_1805731C4(v1, v2);
  return v4;
}
