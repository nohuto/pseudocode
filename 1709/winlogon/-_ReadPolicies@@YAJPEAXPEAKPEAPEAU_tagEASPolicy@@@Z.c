/*
 * XREFs of ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140011FF0
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140011E70 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400304FC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x140072038 (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1400720BC (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall _ReadPolicies(HKEY hKey, unsigned int *a2, struct _tagEASPolicy **a3)
{
  DWORD v3; // r13d
  HKEY v4; // r15
  unsigned int v5; // r14d
  unsigned int v6; // ebx
  LSTATUS v8; // eax
  struct _tagEASPolicy *v9; // rdi
  SIZE_T v10; // rdx
  WCHAR *v11; // rsi
  BYTE *v12; // r12
  LSTATUS v13; // eax
  int v14; // r15d
  unsigned int v15; // eax
  __int128 v16; // xmm0
  BYTE *pData; // xmm1_8
  __int64 v18; // rax
  struct tagPROPVARIANT *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  LPDWORD lpcSubKeys; // [rsp+28h] [rbp-59h]
  LPDWORD lpcSubKeysa; // [rsp+28h] [rbp-59h]
  const wchar_t *lpcbMaxSubKeyLen; // [rsp+30h] [rbp-51h]
  LPDWORD lpcbMaxClassLen; // [rsp+38h] [rbp-49h]
  DWORD cValues; // [rsp+68h] [rbp-19h] BYREF
  DWORD cbMaxValueLen; // [rsp+6Ch] [rbp-15h] BYREF
  DWORD cchValueName; // [rsp+70h] [rbp-11h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-Dh] BYREF
  DWORD Type; // [rsp+78h] [rbp-9h] BYREF
  tagPROPVARIANT v31; // [rsp+80h] [rbp-1h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+100h] [rbp+7Fh] BYREF

  v3 = 0;
  v4 = hKey;
  cValues = 0;
  v5 = 0;
  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  v31.vt = 0;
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
    DbgPrintfW(
      1u,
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
    v9 = (struct _tagEASPolicy *)LocalAlloc(0, 32LL * cValues);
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
              v31.vt = 0;
              v13 = RegEnumValueW(v4, v3, v11, &cchValueName, 0LL, &Type, v12, &cbData);
              v6 = v13;
              if ( v13 )
                break;
              v11[cchValueName] = 0;
              v14 = _wtoi((const wchar_t *)v11);
              if ( v14 > 0 )
              {
                v15 = _RegValueToVariant(Type, cbData, v12, &v31);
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
                    v31.vt = 11;
                    if ( v31.lVal )
                      v31.iVal = -1;
                    else
                      v31.iVal = 0;
                  }
                  v16 = *(_OWORD *)&v31.vt;
                  pData = v31.bstrblobVal.pData;
                  v18 = 32LL * v5;
                  v31.vt = 0;
                  ++v5;
                  *(_OWORD *)((char *)v9 + v18 + 8) = v16;
                  *(_DWORD *)((char *)v9 + v18) = v14;
                  *(_QWORD *)((char *)v9 + v18 + 24) = pData;
                }
              }
              else
              {
                LODWORD(lpcSubKeysa) = 560;
                DbgPrintfW(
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
            DbgPrintfW(
              1u,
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
          DbgPrintfW(
            1u,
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
        DbgPrintfW(
          1u,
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
          v19 = (struct tagPROPVARIANT *)((char *)v9 + 8);
          do
          {
            _myVariantClear(v19);
            v19 = (struct tagPROPVARIANT *)(v20 + 32);
          }
          while ( v21 != 1 );
        }
        LocalFree(v9);
      }
    }
    else
    {
      v6 = -1073741801;
      LODWORD(lpcSubKeys) = 510;
      DbgPrintfW(
        1u,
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
