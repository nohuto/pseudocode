/*
 * XREFs of _lambda_23a572c42b45e88e6d7572711ee448ed_::operator() @ 0x180045FE4
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180057A24 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___ @ 0x180187080 (wil--details--ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___--_ScopeExitFn__lambda_23a5.c)
 * Callees:
 *     ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x180046068 (-get@-$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x18008042C (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

char __fastcall lambda_23a572c42b45e88e6d7572711ee448ed_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  wil::details::static_lazy<BroadcastDVRTraceProvider> *v4; // rcx
  BroadcastDVRTraceProvider *v5; // rax
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v7; // rcx
  bool fUseExperimentalKGL[16]; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+68h] [rbp+1Fh]
  int v13; // [rsp+6Ch] [rbp+23h]
  __int64 v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  bool *v17; // [rsp+80h] [rbp+37h]
  int v18; // [rsp+88h] [rbp+3Fh]
  int v19; // [rsp+8Ch] [rbp+43h]

  fUseExperimentalKGL[0] = 0;
  IsGameManager::EvaluateUseExperimentalKGL(*(IsGameManager **)a1, fUseExperimentalKGL);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)a1 + 44LL;
  v5 = wil::details::static_lazy<BroadcastDVRTraceProvider>::get(
         v4,
         (void (__fastcall *)())lambda_834c0077cad59c9dc0a3a987d1005045_::_lambda_invoker_cdecl_);
  m_providerHandle = v5->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    LOBYTE(v5) = TlgKeywordOn(m_providerHandle, 0x400000000000uLL);
    if ( (_BYTE)v5 )
    {
      v13 = 0;
      v16 = 0;
      v19 = 0;
      v12 = 4;
      v15 = 4;
      v17 = fUseExperimentalKGL;
      v11 = v3;
      v14 = v2;
      v18 = 1;
      LOBYTE(v5) = TlgWrite(v7, &unk_1804FBC72, 0LL, 0LL, 5u, &pData);
    }
  }
  return (char)v5;
}
