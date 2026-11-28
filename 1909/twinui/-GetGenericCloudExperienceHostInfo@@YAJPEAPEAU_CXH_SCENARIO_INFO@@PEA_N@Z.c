/*
 * XREFs of ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x180448334
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1803074B8 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x1800B7914 (IsCflGetScenarioDataPresent.c)
 *     ?GetPinResetPolicyFailureState@@YA?AW4_NgcPinResetScenarioState@@XZ @ 0x1804489D0 (-GetPinResetPolicyFailureState@@YA-AW4_NgcPinResetScenarioState@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetGenericCloudExperienceHostInfo(struct _CXH_SCENARIO_INFO **a1, bool *a2)
{
  int ScenarioData; // ebx
  int CxhScenarioInfo; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  char v8; // bl
  int CanCurrentUserResetNgcKey; // eax
  NTSTATUS v10; // eax
  __int64 v11; // rdi
  DWORD v12; // ebx
  int v13; // eax
  __int64 v14; // rdi
  DWORD LastError; // ebx
  int v16; // eax
  __int64 v17; // rdi
  DWORD v18; // ebx
  int v19; // eax
  __int64 v20; // rcx
  struct _CXH_SCENARIO_INFO *v21; // rax
  LPCWCH lpString1[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  int Buffer; // [rsp+80h] [rbp+38h] BYREF
  int v26; // [rsp+88h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+90h] [rbp+48h] BYREF
  __int64 v28; // [rsp+98h] [rbp+50h] BYREF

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
    v28 = 0LL;
    CxhScenarioInfo = DsrGetCxhScenarioInfo(3LL, &v28);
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
      v20 = v28;
      goto LABEL_33;
    }
    v8 = 0;
    if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v28 + 8), -1, 1) != 2 )
    {
      v14 = v28;
      if ( v28 )
      {
        LastError = GetLastError();
        DsrFreeCxhScenarioInfo(v14);
        SetLastError(LastError);
      }
      v28 = 0LL;
      v16 = DsrGetCxhScenarioInfo(5LL, &v28);
      ScenarioData = v16;
      if ( v16 < 0 )
      {
        v6 = (unsigned int)v16;
        v7 = 206LL;
        goto LABEL_31;
      }
      if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v28 + 8), -1, 1) == 2 )
        goto LABEL_32;
      v17 = v28;
      if ( v28 )
      {
        v18 = GetLastError();
        DsrFreeCxhScenarioInfo(v17);
        SetLastError(v18);
      }
      v28 = 0LL;
      v19 = DsrGetCxhScenarioInfo(8LL, &v28);
      ScenarioData = v19;
      if ( v19 < 0 )
      {
        v6 = (unsigned int)v19;
        v7 = 213LL;
        goto LABEL_31;
      }
      if ( CompareStringOrdinal(lpString1[0], -1, *(LPCWCH *)(v28 + 8), -1, 1) != 2 )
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
      v21 = (struct _CXH_SCENARIO_INFO *)v28;
      v20 = 0LL;
      v28 = 0LL;
      *a1 = v21;
      ScenarioData = 0;
LABEL_33:
      if ( v20 )
        DsrFreeCxhScenarioInfo(v20);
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
        v11 = v28;
        if ( v28 )
        {
          v12 = GetLastError();
          DsrFreeCxhScenarioInfo(v11);
          SetLastError(v12);
        }
        v28 = 0LL;
        v13 = DsrGetCxhScenarioInfo(v27, &v28);
        ScenarioData = v13;
        if ( v13 < 0 )
        {
          v6 = (unsigned int)v13;
          v7 = 191LL;
          goto LABEL_31;
        }
        v8 = 1;
        Buffer = 1;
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
    Buffer = GetPinResetPolicyFailureState();
LABEL_10:
    v10 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v10);
    goto LABEL_29;
  }
LABEL_35:
  if ( lpString1[0] )
    CflFreeBuffer(lpString1[0]);
  return (unsigned int)ScenarioData;
}
