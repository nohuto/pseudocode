/*
 * XREFs of wil::details::ScopeExitFn__lambda_81ef42ad5508c8c52347cfb084cf1f0d___::_ScopeExitFn__lambda_81ef42ad5508c8c52347cfb084cf1f0d___ @ 0x180185A38
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::RegisterScenarioFlightId_::_1_::dtor$0 @ 0x1800EABE5 (_Microsoft--Diagnostics--ScenarioManager--RegisterScenarioFlightId_--_1_--dtor$0.c)
 *     _UtilIsEdu_::_1_::dtor$0 @ 0x1801867DE (_UtilIsEdu_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_81ef42ad5508c8c52347cfb084cf1f0d___::_ScopeExitFn__lambda_81ef42ad5508c8c52347cfb084cf1f0d___(
        WinRtInitializeWrapper *a1)
{
  if ( *((_BYTE *)a1 + 1) )
  {
    *((_BYTE *)a1 + 1) = 0;
    RoUninitialize(a1);
  }
}
