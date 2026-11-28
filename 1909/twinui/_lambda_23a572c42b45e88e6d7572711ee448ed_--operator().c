/*
 * XREFs of _lambda_23a572c42b45e88e6d7572711ee448ed_::operator() @ 0x180089DE4
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18004BB8C (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___ @ 0x180185DC0 (wil--details--ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___--_ScopeExitFn__lambda_23a5.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x1800367DC (-EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z.c)
 *     ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x180089E68 (-get@-$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QEAAPEAVBroadcastDVRTraceProvider@@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall lambda_23a572c42b45e88e6d7572711ee448ed_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  bool v9[16]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+68h] [rbp+1Fh]
  int v13; // [rsp+6Ch] [rbp+23h]
  __int64 v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  bool *v17; // [rsp+80h] [rbp+37h]
  int v18; // [rsp+88h] [rbp+3Fh]
  int v19; // [rsp+8Ch] [rbp+43h]

  v9[0] = 0;
  IsGameManager::EvaluateUseExperimentalKGL(*(IsGameManager **)a1, v9);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)a1 + 44LL;
  v5 = wil::details::static_lazy<BroadcastDVRTraceProvider>::get(
         v4,
         lambda_834c0077cad59c9dc0a3a987d1005045_::_lambda_invoker_cdecl_);
  v6 = *(const struct _TlgProvider_t **)(v5 + 8);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = TlgKeywordOn(v6, 0x400000000000uLL);
    if ( (_BYTE)v5 )
    {
      v13 = 0;
      v16 = 0;
      v19 = 0;
      v12 = 4;
      v15 = 4;
      v17 = v9;
      v11 = v3;
      v14 = v2;
      v18 = 1;
      LOBYTE(v5) = TlgWrite(v7, &unk_1804FAD02, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v5;
}
