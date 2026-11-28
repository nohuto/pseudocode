/*
 * XREFs of wil::details::lambda_call__lambda_b3da432096a7dc6bfad7536052e0e580___::_lambda_call__lambda_b3da432096a7dc6bfad7536052e0e580___ @ 0x180206428
 * Callers:
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::dtor$2 @ 0x1802C28EC (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_b3da432096a7dc6bfad7536052e0e580_::operator() @ 0x180206510 (_lambda_b3da432096a7dc6bfad7536052e0e580_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_b3da432096a7dc6bfad7536052e0e580___::_lambda_call__lambda_b3da432096a7dc6bfad7536052e0e580___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_b3da432096a7dc6bfad7536052e0e580_::operator()();
  }
  return result;
}
