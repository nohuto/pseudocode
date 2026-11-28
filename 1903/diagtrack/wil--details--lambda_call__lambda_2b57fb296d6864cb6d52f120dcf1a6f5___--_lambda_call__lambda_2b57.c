/*
 * XREFs of wil::details::lambda_call__lambda_2b57fb296d6864cb6d52f120dcf1a6f5___::_lambda_call__lambda_2b57fb296d6864cb6d52f120dcf1a6f5___ @ 0x1800CBC90
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_1_::dtor$3 @ 0x1800DB056 (_Microsoft--Diagnostics--UtcApiManager--SnapMiniTrace_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_2b57fb296d6864cb6d52f120dcf1a6f5_::operator() @ 0x1800CC1E4 (_lambda_2b57fb296d6864cb6d52f120dcf1a6f5_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_2b57fb296d6864cb6d52f120dcf1a6f5___::_lambda_call__lambda_2b57fb296d6864cb6d52f120dcf1a6f5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2b57fb296d6864cb6d52f120dcf1a6f5_::operator()();
  }
  return result;
}
