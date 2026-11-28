/*
 * XREFs of ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x1801CC840
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1801CB190 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801D0200 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$scope_exit@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@wil@@YA?AV?$lambda_call@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@details@0@$$QEAV_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@Z @ 0x18014BDD4 (--$scope_exit@V_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_@@@wil@@YA-AV-$lambda_call@V_lambda_1fd3.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( RpcImpersonateClient(0LL) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
      (const char *)0x80070005LL);
    __debugbreak();
  }
  wil::scope_exit<_lambda_1fd3b26cd5a1e6fb0eaf2cc121077287_>(a2);
  return a2;
}
