/*
 * XREFs of ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x140086028
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140009D70 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14003541C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1400354BC (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x140088404 (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
 */

__int64 __fastcall _GetBuiltInProvidersPolicies(
        int a1,
        unsigned int a2,
        struct _tagEASPolicy *a3,
        unsigned int *a4,
        struct _tagEASPolicy **a5)
{
  struct _tagEASPolicy *v5; // rsi
  unsigned int v6; // ebp
  struct _tagEASPolicy *v9; // rbx
  unsigned int v10; // ebx
  unsigned int v11; // r12d
  struct _tagEASPolicy *v12; // r14
  int v13; // eax
  BOOL v14; // ecx
  _DWORD *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rcx

  v5 = 0LL;
  *a4 = 0;
  v6 = 0;
  v9 = a3;
  *a5 = 0LL;
  if ( !a2 )
    goto LABEL_22;
  v5 = (struct _tagEASPolicy *)LocalAlloc(0x40u, 32LL * a2);
  if ( v5 )
  {
    v11 = 0;
    if ( a2 )
    {
      v12 = v9;
      do
      {
        switch ( a1 )
        {
          case 1:
            v13 = *(_DWORD *)v12;
            v15 = &g_dwPasswordProvPolicies;
            v16 = 0;
            while ( v13 != *v15 )
            {
              ++v16;
              ++v15;
              if ( v16 >= 5 )
                goto LABEL_20;
            }
            v14 = 1;
            break;
          case 3:
            v13 = *(_DWORD *)v12;
            v14 = *(_DWORD *)v12 == 7;
            break;
          case 4:
            v13 = *(_DWORD *)v12;
            if ( *(_DWORD *)v12 != 6 )
              goto LABEL_20;
            goto LABEL_18;
          default:
            v10 = -1073741811;
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              3221225485LL,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              65,
              L"Invalid Provider",
              &pPassword);
            goto LABEL_23;
        }
        if ( !v14 )
          goto LABEL_20;
LABEL_18:
        v17 = 32LL * v6;
        *(_DWORD *)((char *)v5 + v17) = v13;
        v10 = _myVariantCopy(
                (struct tagPROPVARIANT *)((char *)v5 + v17 + 8),
                (struct tagPROPVARIANT *)((char *)v9 + 32 * v11 + 8));
        if ( v10 )
        {
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v10,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            71,
            L"_myVariantCopy",
            &pPassword);
          goto LABEL_23;
        }
        v9 = a3;
        ++v6;
LABEL_20:
        ++v11;
        v12 = (struct _tagEASPolicy *)((char *)v12 + 32);
      }
      while ( v11 < a2 );
    }
    *a4 = v6;
    v6 = 0;
    *a5 = v5;
    v5 = 0LL;
LABEL_22:
    v10 = 0;
    goto LABEL_23;
  }
  v10 = -1073741801;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    3221225495LL,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
    31,
    L"LocalAlloc",
    &pPassword);
LABEL_23:
  _FreePolicies(v6, v5);
  return v10;
}
