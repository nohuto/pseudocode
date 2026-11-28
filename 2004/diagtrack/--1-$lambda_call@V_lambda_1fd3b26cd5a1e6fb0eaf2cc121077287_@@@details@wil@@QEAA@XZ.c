/*
 * XREFs of ??1?$lambda_call@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@details@wil@@QEAA@XZ @ 0x1801BD20C
 * Callers:
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801CE890 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_1_::dtor$11 @ 0x1802BDA36 (_Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_1_::dtor$0 @ 0x1802BDE54 (_Microsoft--Diagnostics--UtcApiManager--SnapMiniTrace_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>::~lambda_call<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( RpcRevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1D9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
        v1);
      JUMPOUT(0x1801BD246LL);
    }
  }
}
