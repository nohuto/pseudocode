/*
 * XREFs of ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x18044884C
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x1803074B8 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x1800B7914 (IsCflGetScenarioDataPresent.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetMSACloudExperienceHostInfo(unsigned __int16 **a1, bool *a2)
{
  int ScenarioData; // ebx
  bool v5; // bl
  int v6; // eax
  bool v7; // dl
  LPCWCH v8; // rcx
  unsigned __int16 *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPCWCH lpString1; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  *a2 = 0;
  if ( !IsCflGetScenarioDataPresent() )
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)0x80090011LL);
    return (unsigned int)ScenarioData;
  }
  lpString1 = 0LL;
  ScenarioData = CflGetScenarioData(&lpString1, 0LL, 0LL);
  if ( ScenarioData < 0 )
    goto LABEL_11;
  v5 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSASSPR", -1, 1) == 2
    || CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESETSIGNIN", -1, 1) == 2;
  v6 = CompareStringOrdinal(lpString1, -1, L"ms-cxh://MSACFLPINRESET", -1, 1);
  v7 = v6 == 2;
  if ( !v5 && v6 != 2 )
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)0x80090011LL);
LABEL_11:
    v8 = lpString1;
    goto LABEL_13;
  }
  v9 = (unsigned __int16 *)lpString1;
  v8 = 0LL;
  lpString1 = 0LL;
  *a1 = v9;
  *a2 = v7;
  ScenarioData = 0;
LABEL_13:
  if ( v8 )
    CflFreeBuffer(v8);
  return (unsigned int)ScenarioData;
}
