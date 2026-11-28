/*
 * XREFs of ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140008F80
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140008E84 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x1400477B0 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 * Callees:
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140009104 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140049A9C (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x14008E808 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x140090BB8 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall EasEngineGetPolicies(int a1, void *a2, unsigned int a3, unsigned int *a4, struct _tagEASPolicy **a5)
{
  unsigned int v8; // r14d
  char *v9; // rsi
  struct _tagEASPolicy **v10; // rbx
  bool v11; // zf
  HKEY v12; // r12
  unsigned int BuiltInProvidersPolicies; // ebp
  unsigned int v14; // eax
  struct _tagEASPolicy *v16; // rax
  struct tagPROPVARIANT *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  struct _tagEASPolicy **v20; // [rsp+20h] [rbp-68h]
  struct _tagEASPolicy **v21; // [rsp+20h] [rbp-68h]
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp+20h] BYREF

  v25 = 0;
  hMem = 0LL;
  v8 = 0;
  v9 = 0LL;
  if ( !a4 || (v10 = a5) == 0LL )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      323,
      L"Null Arg(s)",
      &pPassword);
    return 3221225485LL;
  }
  v11 = g_bInitialized == 0;
  *a4 = 0;
  *v10 = 0LL;
  if ( v11 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221684245LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      331,
      L"Not initialized",
      &pPassword);
    return 3221684245LL;
  }
  v12 = 0LL;
  hKey = 0LL;
  BuiltInProvidersPolicies = RegOpenKeyExW(
                               HKEY_LOCAL_MACHINE,
                               L"SYSTEM\\CurrentControlSet\\Control\\EAS\\Policies",
                               0,
                               0x20019u,
                               &hKey);
  if ( BuiltInProvidersPolicies - 2 > 1 )
  {
    if ( (int)BuiltInProvidersPolicies > 0 )
      BuiltInProvidersPolicies = (unsigned __int16)BuiltInProvidersPolicies | 0xC0070000;
  }
  else
  {
    BuiltInProvidersPolicies = 0;
  }
  if ( BuiltInProvidersPolicies )
  {
    LODWORD(v20) = 42;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      BuiltInProvidersPolicies,
      L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
      v20,
      L"RegOpenKeyEx",
      &pPassword);
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    v12 = hKey;
    hKey = 0LL;
  }
  if ( BuiltInProvidersPolicies )
  {
    LODWORD(v20) = 337;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      BuiltInProvidersPolicies,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      v20,
      L"_LockStore",
      &pPassword);
  }
  else if ( a1 || a2 )
  {
    v14 = _ReadPolicies(v12, &v25, (struct _tagEASPolicy **)&hMem);
    BuiltInProvidersPolicies = v14;
    if ( v14 )
    {
      LODWORD(v20) = 368;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v14,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        v20,
        L"_ReadPolicies",
        &pPassword);
      v8 = v25;
      v9 = (char *)hMem;
    }
    else
    {
      v8 = v25;
      if ( v25 )
      {
        if ( a3 )
        {
          v9 = (char *)hMem;
          if ( ((a3 - 1) & 0xFFFFFFFC) == 0 && a3 != 2 )
          {
            BuiltInProvidersPolicies = _GetBuiltInProvidersPolicies(a3, v25, (struct _tagEASPolicy *)hMem, a4, v10);
            if ( BuiltInProvidersPolicies )
            {
              LODWORD(v21) = 398;
              DbgPrintfW(
                1u,
                L"(0x%08x) %ws:%u : %ws:%ws\n",
                BuiltInProvidersPolicies,
                L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
                v21,
                L"_GetBuiltInProvidersPolicies",
                &pPassword);
              goto LABEL_14;
            }
          }
        }
        else
        {
          v16 = (struct _tagEASPolicy *)hMem;
          *a4 = v25;
          v8 = 0;
          *v10 = v16;
        }
      }
      else
      {
        v9 = (char *)hMem;
      }
      BuiltInProvidersPolicies = 0;
    }
  }
  else
  {
    BuiltInProvidersPolicies = -1073741584;
    LODWORD(v20) = 344;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225712LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      v20,
      L"pSID is NULL",
      &pPassword);
  }
LABEL_14:
  if ( v12 )
    RegCloseKey(v12);
  if ( v9 )
  {
    if ( v8 )
    {
      v17 = (struct tagPROPVARIANT *)(v9 + 8);
      do
      {
        _myVariantClear(v17);
        v17 = (struct tagPROPVARIANT *)(v18 + 32);
      }
      while ( v19 != 1 );
    }
    LocalFree(v9);
  }
  return BuiltInProvidersPolicies;
}
