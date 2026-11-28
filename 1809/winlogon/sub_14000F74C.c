/*
 * XREFs of sub_14000F74C @ 0x14000F74C
 * Callers:
 *     sub_14000DBD0 @ 0x14000DBD0 (sub_14000DBD0.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     sub_14007D5DC @ 0x14007D5DC (sub_14007D5DC.c)
 *     sub_14007D668 @ 0x14007D668 (sub_14007D668.c)
 */

__int64 __fastcall sub_14000F74C(HKEY hKey, unsigned int *a2, char **a3)
{
  DWORD v3; // r13d
  HKEY v4; // r15
  unsigned int v5; // r14d
  unsigned int v6; // ebx
  LSTATUS v8; // eax
  char *v9; // rdi
  SIZE_T v10; // rdx
  WCHAR *v11; // rsi
  BYTE *v12; // r12
  LSTATUS v13; // eax
  int v14; // r15d
  unsigned int v15; // eax
  __int128 v16; // xmm0
  __int64 v17; // xmm1_8
  __int64 v18; // rax
  char *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  LPDWORD lpcSubKeys; // [rsp+28h] [rbp-59h]
  LPDWORD lpcSubKeysa; // [rsp+28h] [rbp-59h]
  const wchar_t *lpcbMaxSubKeyLen; // [rsp+30h] [rbp-51h]
  LPDWORD lpcbMaxClassLen; // [rsp+38h] [rbp-49h]
  DWORD cValues; // [rsp+68h] [rbp-19h] BYREF
  DWORD cbMaxValueLen; // [rsp+6Ch] [rbp-15h] BYREF
  DWORD cchValueName; // [rsp+70h] [rbp-11h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-Dh] BYREF
  DWORD Type; // [rsp+78h] [rbp-9h] BYREF
  __int128 v32; // [rsp+80h] [rbp-1h] BYREF
  __int64 v33; // [rsp+90h] [rbp+Fh]
  DWORD cbMaxValueNameLen; // [rsp+100h] [rbp+7Fh] BYREF

  v3 = 0;
  v4 = hKey;
  cValues = 0;
  v5 = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  LOWORD(v32) = 0;
  *a2 = 0;
  *a3 = 0LL;
  if ( !hKey )
    return 0;
  v8 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, &cbMaxValueNameLen, &cbMaxValueLen, 0LL, 0LL);
  v6 = v8;
  if ( v8 )
  {
    if ( v8 > 0 )
      v6 = (unsigned __int16)v8 | 0xC0070000;
    LODWORD(lpcSubKeys) = 496;
    sub_140033950(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v6,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      lpcSubKeys,
      L"RegQueryInfoKey",
      &pPassword);
  }
  else
  {
    if ( !cValues )
      return 0;
    v9 = (char *)LocalAlloc(0, 32LL * cValues);
    if ( v9 )
    {
      v10 = 2LL * ++cbMaxValueNameLen;
      v11 = (WCHAR *)LocalAlloc(0x40u, v10);
      if ( v11 )
      {
        v12 = (BYTE *)LocalAlloc(0x40u, cbMaxValueLen);
        if ( v12 )
        {
          if ( cValues )
          {
            while ( 1 )
            {
              cchValueName = cbMaxValueNameLen;
              cbData = cbMaxValueLen;
              LOWORD(v32) = 0;
              v13 = RegEnumValueW(v4, v3, v11, &cchValueName, 0LL, &Type, v12, &cbData);
              v6 = v13;
              if ( v13 )
                break;
              v11[cchValueName] = 0;
              v14 = _wtoi((const wchar_t *)v11);
              if ( v14 > 0 )
              {
                v15 = sub_14007D5DC(Type, cbData, v12, &v32);
                v6 = v15;
                if ( v15 != -1073282985 )
                {
                  if ( v15 )
                  {
                    lpcbMaxClassLen = (LPDWORD)v11;
                    lpcbMaxSubKeyLen = L"_RegValueToVariant";
                    LODWORD(lpcSubKeysa) = 574;
                    goto LABEL_17;
                  }
                  if ( v14 == 5 || v14 == 8 )
                  {
                    LOWORD(v32) = 11;
                    if ( DWORD2(v32) )
                      WORD4(v32) = -1;
                    else
                      WORD4(v32) = 0;
                  }
                  v16 = v32;
                  v17 = v33;
                  v18 = 32LL * v5;
                  LOWORD(v32) = 0;
                  ++v5;
                  *(_OWORD *)&v9[v18 + 8] = v16;
                  *(_DWORD *)&v9[v18] = v14;
                  *(_QWORD *)&v9[v18 + 24] = v17;
                }
              }
              else
              {
                LODWORD(lpcSubKeysa) = 560;
                sub_140033950(
                  v6 + 1,
                  L"(0x%08x) %ws:%u : %ws:%ws\n",
                  3221225485LL,
                  L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
                  lpcSubKeysa,
                  L"Invalid policy id",
                  v11);
              }
              if ( ++v3 >= cValues )
                goto LABEL_36;
              v4 = hKey;
            }
            if ( v13 > 0 )
              v6 = (unsigned __int16)v13 | 0xC0070000;
            lpcbMaxClassLen = (LPDWORD)&pPassword;
            lpcbMaxSubKeyLen = L"RegEnumValue";
            LODWORD(lpcSubKeysa) = 552;
LABEL_17:
            sub_140033950(
              1LL,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              v6,
              L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
              lpcSubKeysa,
              lpcbMaxSubKeyLen,
              lpcbMaxClassLen);
          }
          else
          {
LABEL_36:
            v6 = 0;
            *a2 = v5;
            *a3 = v9;
            v9 = 0LL;
          }
        }
        else
        {
          v6 = -1073741801;
          LODWORD(lpcSubKeys) = 527;
          sub_140033950(
            1LL,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221225495LL,
            L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
            lpcSubKeys,
            L"LocalAlloc",
            &pPassword);
        }
        LocalFree(v11);
        if ( v12 )
          LocalFree(v12);
      }
      else
      {
        v6 = -1073741801;
        LODWORD(lpcSubKeys) = 519;
        sub_140033950(
          1LL,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          3221225495LL,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          lpcSubKeys,
          L"LocalAlloc",
          &pPassword);
      }
      if ( v9 )
      {
        if ( v5 )
        {
          v19 = v9 + 8;
          v20 = v5;
          do
          {
            sub_14007D668(v19, v20);
            v19 = (char *)(v21 + 32);
            v20 = v22 - 1;
          }
          while ( v20 );
        }
        LocalFree(v9);
      }
    }
    else
    {
      v6 = -1073741801;
      LODWORD(lpcSubKeys) = 510;
      sub_140033950(
        1LL,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225495LL,
        L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
        lpcSubKeys,
        L"LocalAlloc",
        &pPassword);
    }
  }
  return v6;
}
