/*
 * XREFs of wil::details::lambda_call__lambda_518a7eb8f29cb58b96699938e3061732___::_lambda_call__lambda_518a7eb8f29cb58b96699938e3061732___ @ 0x1800A0D1C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetMultiSz_::_1_::dtor$1 @ 0x1800AEEE3 (_Microsoft--Diagnostics--Utils--Registry--SetMultiSz_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_518a7eb8f29cb58b96699938e3061732_::operator() @ 0x1800A1C8C (_lambda_518a7eb8f29cb58b96699938e3061732_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_518a7eb8f29cb58b96699938e3061732___::_lambda_call__lambda_518a7eb8f29cb58b96699938e3061732___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_518a7eb8f29cb58b96699938e3061732_::operator()();
  }
  return result;
}
