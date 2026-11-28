/*
 * XREFs of wil::details::ScopeExitFn__lambda_82ef534f0683be058b16d4329084d53b___::_ScopeExitFn__lambda_82ef534f0683be058b16d4329084d53b___ @ 0x1800FECF4
 * Callers:
 *     _Microsoft::Diagnostics::Metadata::Create_::_1_::dtor$0 @ 0x1800FF357 (_Microsoft--Diagnostics--Metadata--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_82ef534f0683be058b16d4329084d53b_::operator() @ 0x1800FED14 (_lambda_82ef534f0683be058b16d4329084d53b_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_82ef534f0683be058b16d4329084d53b___::_ScopeExitFn__lambda_82ef534f0683be058b16d4329084d53b___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_82ef534f0683be058b16d4329084d53b_::operator()();
  }
  return result;
}
