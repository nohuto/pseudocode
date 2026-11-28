/*
 * XREFs of ?GetMSACloudExperienceHostInfo@@YAJPEAPEAGPEA_N@Z @ 0x1804491BC
 * Callers:
 *     ?s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ @ 0x180308438 (-s_LaunchPinReset@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsCflGetScenarioDataPresent @ 0x1800B5A74 (IsCflGetScenarioDataPresent.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetMSACloudExperienceHostInfo(wchar_t **scenarioId, bool *perUserScenario)
{
  int ScenarioData; // ebx
  bool v5; // bl
  int v6; // eax
  bool v7; // dl
  wchar_t *m_ptr; // rcx
  wchar_t *v9; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__cdecl*)(void *),&CflFreeBuffer,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > localScenarioId; // [rsp+50h] [rbp+8h] BYREF

  *scenarioId = 0LL;
  *perUserScenario = 0;
  if ( !IsCflGetScenarioDataPresent() )
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x87u,
      "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      -2146893807);
    return (unsigned int)ScenarioData;
  }
  localScenarioId.m_ptr = 0LL;
  ScenarioData = CflGetScenarioData(&localScenarioId, 0LL, 0LL);
  if ( ScenarioData < 0 )
    goto LABEL_11;
  v5 = CompareStringOrdinal(localScenarioId.m_ptr, -1, L"ms-cxh://MSASSPR", -1, 1) == 2
    || CompareStringOrdinal(localScenarioId.m_ptr, -1, L"ms-cxh://MSACFLPINRESETSIGNIN", -1, 1) == 2;
  v6 = CompareStringOrdinal(localScenarioId.m_ptr, -1, L"ms-cxh://MSACFLPINRESET", -1, 1);
  v7 = v6 == 2;
  if ( !v5 && v6 != 2 )
  {
    ScenarioData = -2146893807;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x95u,
      "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      -2146893807);
LABEL_11:
    m_ptr = localScenarioId.m_ptr;
    goto LABEL_13;
  }
  v9 = localScenarioId.m_ptr;
  m_ptr = 0LL;
  localScenarioId.m_ptr = 0LL;
  *scenarioId = v9;
  *perUserScenario = v7;
  ScenarioData = 0;
LABEL_13:
  if ( m_ptr )
    CflFreeBuffer(m_ptr);
  return (unsigned int)ScenarioData;
}
