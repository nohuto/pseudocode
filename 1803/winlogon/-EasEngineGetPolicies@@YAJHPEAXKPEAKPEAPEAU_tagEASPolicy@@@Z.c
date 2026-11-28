/*
 * XREFs of ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140064084
 * Callers:
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140014D68 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ??$FindPolicySetting@K@CEasPolicySettings@@QEAAKQEAXW4EEasSettingId@@@Z @ 0x140054A54 (--$FindPolicySetting@K@CEasPolicySettings@@QEAAKQEAXW4EEasSettingId@@@Z.c)
 * Callees:
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400642F8 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140065D1C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1400665C8 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x140066600 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400666CC (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall EasEngineGetPolicies(int a1, void *a2, unsigned int a3, unsigned int *a4, struct _tagEASPolicy **a5)
{
  unsigned int v7; // edi
  struct _tagEASPolicy *v8; // rsi
  HKEY v9; // r14
  struct _tagEASPolicy **v10; // r12
  bool v11; // zf
  unsigned int BuiltInProvidersPolicies; // ebx
  unsigned int v13; // eax
  struct _tagEASPolicy *v14; // rax
  struct _tagEASPolicy **v16; // [rsp+20h] [rbp-30h]
  struct _tagEASPolicy *v17; // [rsp+40h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+58h] BYREF

  v21 = 0;
  v17 = 0LL;
  v7 = 0;
  hKey = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( a4 && (v10 = a5) != 0LL )
  {
    v11 = g_bInitialized == 0;
    *a4 = 0;
    *v10 = 0LL;
    if ( v11 )
    {
      BuiltInProvidersPolicies = -1073283051;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221684245LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        331,
        L"Not initialized",
        &pPassword);
      goto LABEL_26;
    }
    BuiltInProvidersPolicies = _LockStore(a1, (void **)&hKey);
    if ( BuiltInProvidersPolicies )
    {
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        BuiltInProvidersPolicies,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        337,
        L"_LockStore",
        &pPassword);
LABEL_7:
      v9 = hKey;
      goto LABEL_24;
    }
    if ( !a1 && !a2 )
    {
      BuiltInProvidersPolicies = -1073741584;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221225712LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        344,
        L"pSID is NULL",
        &pPassword);
      goto LABEL_7;
    }
    v9 = hKey;
    v13 = _ReadPolicies(hKey, &v21, &v17);
    BuiltInProvidersPolicies = v13;
    if ( v13 )
    {
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v13,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        368,
        L"_ReadPolicies",
        &pPassword);
      v7 = v21;
LABEL_13:
      v8 = v17;
      goto LABEL_24;
    }
    v7 = v21;
    if ( !v21 )
    {
      BuiltInProvidersPolicies = 0;
      goto LABEL_13;
    }
    if ( !a3 )
    {
      v14 = v17;
      *a4 = v21;
      v7 = 0;
      *v10 = v14;
LABEL_18:
      BuiltInProvidersPolicies = 0;
      goto LABEL_24;
    }
    v8 = v17;
    if ( ((a3 - 1) & 0xFFFFFFFC) != 0 )
      goto LABEL_18;
    if ( a3 == 2 )
      goto LABEL_18;
    BuiltInProvidersPolicies = _GetBuiltInProvidersPolicies(a3, v21, v17, a4, v10);
    if ( !BuiltInProvidersPolicies )
      goto LABEL_18;
    LODWORD(v16) = 398;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      BuiltInProvidersPolicies,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      v16,
      L"_GetBuiltInProvidersPolicies",
      &pPassword);
  }
  else
  {
    BuiltInProvidersPolicies = -1073741811;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      323,
      L"Null Arg(s)",
      &pPassword);
  }
LABEL_24:
  if ( v9 )
    RegCloseKey(v9);
LABEL_26:
  _FreePolicies(v7, v8);
  return BuiltInProvidersPolicies;
}
