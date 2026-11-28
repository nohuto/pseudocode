/*
 * XREFs of ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x1803083D8
 * Callers:
 *     _lambda_5d626f19f0ca47c8936b11010049d0f9_::operator() @ 0x18000B510 (_lambda_5d626f19f0ca47c8936b11010049d0f9_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void CredentialResetExperienceManager::s_InformCredentialResetTerminated(void)
{
  HRESULT v0; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  _NgcPinResetScenarioState newState; // [rsp+40h] [rbp+8h] BYREF

  newState = NgcPinResetScenarioState_ErrorCxhTerminated;
  v0 = RtlPublishWnfStateData(WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, &newState, 4u, 0LL) | 0x10000000;
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xD0u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\credentialresetexperiencemanager.cpp",
      v0);
}
