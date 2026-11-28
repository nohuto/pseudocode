/*
 * XREFs of wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___ @ 0x18016AD64
 * Callers:
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$2 @ 0x1800C23CC (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$2.c)
 * Callees:
 *     ??$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z @ 0x180023AE0 (--$KGLLoaded@AEAKAEAJAEA_N@BroadcastDVRTraceProvider@@SAXAEAKAEAJAEA_N@Z.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x180023C68 (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 */

char __fastcall wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___(
        __int64 a1)
{
  char result; // al
  IsGameManager *v3; // rcx
  bool v4; // [rsp+30h] [rbp+8h] BYREF

  result = 0;
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v3 = *(IsGameManager **)a1;
    v4 = 0;
    IsGameManager::EvaluateUseExperimentalKGL(v3, &v4);
    return BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &,bool &>(
             *(_QWORD *)a1 + 44LL,
             *(_QWORD *)(a1 + 8),
             (__int64)&v4);
  }
  return result;
}
