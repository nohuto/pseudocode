/*
 * XREFs of wil::details::lambda_call__lambda_d9ec567d9a942b44e9ce9b44e6379b5c___::_lambda_call__lambda_d9ec567d9a942b44e9ce9b44e6379b5c___ @ 0x18019C964
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_1_::dtor$1 @ 0x1801A0828 (_Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_d9ec567d9a942b44e9ce9b44e6379b5c_::operator() @ 0x18019C9E8 (_lambda_d9ec567d9a942b44e9ce9b44e6379b5c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d9ec567d9a942b44e9ce9b44e6379b5c___::_lambda_call__lambda_d9ec567d9a942b44e9ce9b44e6379b5c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_d9ec567d9a942b44e9ce9b44e6379b5c_::operator()();
  }
  return result;
}
