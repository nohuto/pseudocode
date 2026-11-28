/*
 * XREFs of ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180246650
 * Callers:
 *     <none>
 * Callees:
 *     EasEngineUninitialize @ 0x1804CA2C4 (EasEngineUninitialize.c)
 *     EasEngineIsEASInstalled @ 0x1804CA3A0 (EasEngineIsEASInstalled.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1804CA5E4 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x1804CA7CC (-_CheckForMDMEnforcement@@YAJPEAXPEAH@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1804CA8BC (-_LockStore@@YAJHPEAPEAX@Z.c)
 */

__int64 __fastcall CResetEASPolicyVisibilityCondition::Evaluate(
        CResetEASPolicyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  signed int v4; // eax
  signed int v5; // ebx
  NTSTATUS IsEASInstalled; // eax
  signed int v7; // eax
  int v8; // ecx
  int v9; // edi
  unsigned int v10; // ebx
  signed int v11; // eax
  int v13; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0;
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = 0LL;
    RtlInitializeResource(&g_EvalLock);
    gProvData = 1LL;
    dword_1805FDB58 = 0;
    qword_1805FDB60 = 0LL;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  v4 = RtlNtStatusToDosError(0);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    IsEASInstalled = EasEngineIsEASInstalled(&v13);
    v7 = RtlNtStatusToDosError(IsEASInstalled);
    v5 = v7;
    if ( v7 > 0 )
      v5 = (unsigned __int16)v7 | 0x80070000;
    if ( v5 >= 0 )
    {
      v9 = v13;
      if ( v13 )
      {
        hKey = 0LL;
        v13 = 0;
        if ( g_bInitialized )
        {
          v10 = _LockStore(v8, (void **)&hKey);
          if ( v10 )
          {
            DbgPrintfW(
              1u,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              v10,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              292,
              L"_LockStore",
              &pszStart);
          }
          else
          {
            v10 = _CheckForMDMEnforcement(hKey, &v13);
            if ( v10 )
              DbgPrintfW(
                1u,
                L"(0x%08x) %ws:%u : %ws:%ws\n",
                v10,
                L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
                295,
                "_CheckForMDMEnforcement",
                &pszStart);
          }
          if ( hKey )
            RegCloseKey(hKey);
        }
        else
        {
          v10 = -1073283051;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221684245LL,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            286,
            L"Not initialized",
            &pszStart);
        }
        v11 = RtlNtStatusToDosError(v10);
        v5 = v11;
        if ( v11 > 0 )
          v5 = (unsigned __int16)v11 | 0x80070000;
        if ( v5 >= 0 && v13 )
          v9 = 0;
        *a3 = v9;
      }
    }
    EasEngineUninitialize();
  }
  return (unsigned int)v5;
}
