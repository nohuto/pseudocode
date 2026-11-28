/*
 * XREFs of wil::details::lambda_call__lambda_f23b1dd2873eb03b6ec0e23081a91657___::_lambda_call__lambda_f23b1dd2873eb03b6ec0e23081a91657___ @ 0x1800D3310
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_1_::dtor$0 @ 0x1800DCC12 (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_1_::dtor$0 @ 0x1800DDBF2 (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator() @ 0x1800D3E2C (_lambda_f23b1dd2873eb03b6ec0e23081a91657_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_f23b1dd2873eb03b6ec0e23081a91657___::_lambda_call__lambda_f23b1dd2873eb03b6ec0e23081a91657___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()();
  }
  return result;
}
