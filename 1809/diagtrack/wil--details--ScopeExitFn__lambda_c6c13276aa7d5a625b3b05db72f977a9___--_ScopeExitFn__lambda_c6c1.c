/*
 * XREFs of wil::details::ScopeExitFn__lambda_c6c13276aa7d5a625b3b05db72f977a9___::_ScopeExitFn__lambda_c6c13276aa7d5a625b3b05db72f977a9___ @ 0x180021250
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801189B0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_1_::dtor$8 @ 0x180119201 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_1_--dtor$8.c)
 * Callees:
 *     _lambda_c6c13276aa7d5a625b3b05db72f977a9_::operator() @ 0x180021D24 (_lambda_c6c13276aa7d5a625b3b05db72f977a9_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c6c13276aa7d5a625b3b05db72f977a9___::_ScopeExitFn__lambda_c6c13276aa7d5a625b3b05db72f977a9___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 56) )
  {
    *(_BYTE *)(a1 + 56) = 0;
    return lambda_c6c13276aa7d5a625b3b05db72f977a9_::operator()();
  }
  return result;
}
