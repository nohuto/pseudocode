/*
 * XREFs of wil::details::lambda_call__lambda_629352f306addf29a0f6f771c9b36dcf___::_lambda_call__lambda_629352f306addf29a0f6f771c9b36dcf___ @ 0x1800D3274
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_1_::dtor$0 @ 0x1800E2522 (_Microsoft--Diagnostics--UtcApiManager--SnapMiniTrace_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_629352f306addf29a0f6f771c9b36dcf___::_lambda_call__lambda_629352f306addf29a0f6f771c9b36dcf___(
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
        394LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
        v1);
      __debugbreak();
    }
  }
}
