/*
 * XREFs of wil::details::ScopeExitFn__lambda_e5d4ad15c52ba42114923642fe5865e5___::_ScopeExitFn__lambda_e5d4ad15c52ba42114923642fe5865e5___ @ 0x1800A90DC
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetMultiSz_::_1_::dtor$1 @ 0x1800B9660 (_Microsoft--Diagnostics--Utils--Registry--SetMultiSz_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_e5d4ad15c52ba42114923642fe5865e5_::operator() @ 0x1800AA93C (_lambda_e5d4ad15c52ba42114923642fe5865e5_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e5d4ad15c52ba42114923642fe5865e5___::_ScopeExitFn__lambda_e5d4ad15c52ba42114923642fe5865e5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_e5d4ad15c52ba42114923642fe5865e5_::operator()();
  }
  return result;
}
