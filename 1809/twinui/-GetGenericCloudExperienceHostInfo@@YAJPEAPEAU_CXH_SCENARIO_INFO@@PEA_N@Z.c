/*
 * XREFs of ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x18042E97C
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1802E84BC (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x1800A3F28 (IsCflGetScenarioDataPresent.c)
 *     ?GetPinResetPolicyFailureState@@YA?AW4_NgcPinResetScenarioState@@XZ @ 0x18042F014 (-GetPinResetPolicyFailureState@@YA-AW4_NgcPinResetScenarioState@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetGenericCloudExperienceHostInfo(struct _CXH_SCENARIO_INFO **a1, bool *a2)
{
  int ScenarioData; // ebx
  int CxhScenarioInfo; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  char v8; // bl
  int PinResetPolicyFailureState; // edi
  int CanCurrentUserResetNgcKey; // eax
  NTSTATUS v11; // eax
  __int64 v12; // rsi
  DWORD v13; // ebx
  int v14; // eax
  __int64 v15; // rsi
  DWORD LastError; // ebx
  int v17; // eax
  __int64 v18; // rsi
  DWORD v19; // ebx
  int v20; // eax
  __int64 v21; // rcx
  struct _CXH_SCENARIO_INFO *v22; // rax
  LPCWCH lpString1[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v26; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+88h] [rbp+48h] BYREF
  int Buffer; // [rsp+90h] [rbp+50h] BYREF
  __int64 v29; // [rsp+98h] [rbp+58h] BYREF

  lpString1[1] = (LPCWCH)-2LL;
  *a1 = 0LL;
  *a2 = 0;
  if ( !IsCflGetScenarioDataPresent() )
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)0x80090011LL);
    return (unsigned int)ScenarioData;
  }
  lpString1[0] = 0LL;
  ScenarioData = CflGetScenarioData(lpString1, 0LL, 0LL);
  if ( ScenarioData >= 0 )
  {
    v29 = 0LL;
    CxhScenarioInfo = DsrGetCxhScenarioInfo(3LL, &v29);
    ScenarioData = CxhScenarioInfo;
    if ( CxhScenarioInfo < 0 )
    {
      v6 = (unsigned int)CxhScenarioInfo;
      v7 = 176LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)v6);
      v21 = v29;
      goto LABEL_33;
    }
    v8 = 0;
    PinResetPolicyFailureState = 1;
    if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v29 + 8), -1, 1) != 2 )
    {
      v15 = v29;
      if ( v29 )
      {
        LastError = GetLastError();
        DsrFreeCxhScenarioInfo(v15);
        SetLastError(LastError);
      }
      v29 = 0LL;
      v17 = DsrGetCxhScenarioInfo(5LL, &v29);
      ScenarioData = v17;
      if ( v17 < 0 )
      {
        v6 = (unsigned int)v17;
        v7 = 206LL;
        goto LABEL_31;
      }
      if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v29 + 8), -1, 1) == 2 )
        goto LABEL_32;
      v18 = v29;
      if ( v29 )
      {
        v19 = GetLastError();
        DsrFreeCxhScenarioInfo(v18);
        SetLastError(v19);
      }
      v29 = 0LL;
      v20 = DsrGetCxhScenarioInfo(8LL, &v29);
      ScenarioData = v20;
      if ( v20 < 0 )
      {
        v6 = (unsigned int)v20;
        v7 = 213LL;
        goto LABEL_31;
      }
      if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v29 + 8), -1, 1) != 2 )
      {
LABEL_30:
        ScenarioData = -2146893807;
        v6 = 2148073489LL;
        v7 = 221LL;
        goto LABEL_31;
      }
      v8 = 1;
LABEL_29:
      if ( !v8 )
        goto LABEL_30;
LABEL_32:
      v22 = (struct _CXH_SCENARIO_INFO *)v29;
      v21 = 0LL;
      v29 = 0LL;
      *a1 = v22;
      ScenarioData = 0;
LABEL_33:
      if ( v21 )
        DsrFreeCxhScenarioInfo(v21);
      goto LABEL_35;
    }
    Buffer = 0;
    v26 = 0;
    v27 = 0;
    *a2 = 1;
    CanCurrentUserResetNgcKey = DsrCanCurrentUserResetNgcKey(0LL, &v26, &v27);
    if ( CanCurrentUserResetNgcKey >= 0 )
    {
      if ( v26 )
      {
        v12 = v29;
        if ( v29 )
        {
          v13 = GetLastError();
          DsrFreeCxhScenarioInfo(v12);
          SetLastError(v13);
        }
        v29 = 0LL;
        v14 = DsrGetCxhScenarioInfo(v27, &v29);
        ScenarioData = v14;
        if ( v14 < 0 )
        {
          v6 = (unsigned int)v14;
          v7 = 191LL;
          goto LABEL_31;
        }
        v8 = 1;
        goto LABEL_10;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBB,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)CanCurrentUserResetNgcKey);
    }
    PinResetPolicyFailureState = GetPinResetPolicyFailureState();
LABEL_10:
    Buffer = PinResetPolicyFailureState;
    v11 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v11);
    goto LABEL_29;
  }
LABEL_35:
  if ( lpString1[0] )
    CflFreeBuffer(lpString1[0]);
  return (unsigned int)ScenarioData;
}
