/*
 * XREFs of wil::details::ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___::_ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___ @ 0x18020C3F4
 * Callers:
 *     __lambda_60d16d02b9cc51a6582d9c6577bb1617_::operator()_::_1_::dtor$1 @ 0x18020CBFF (__lambda_60d16d02b9cc51a6582d9c6577bb1617_--operator()_--_1_--dtor$1.c)
 *     _CSingleViewShellExperience::WaitForWindowReadyForPresentation_::_1_::dtor$1 @ 0x180210ABB (_CSingleViewShellExperience--WaitForWindowReadyForPresentation_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_6914baa2bbb41478f35591fe55a15932_::operator() @ 0x18020CA00 (_lambda_6914baa2bbb41478f35591fe55a15932_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___::_ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_6914baa2bbb41478f35591fe55a15932_::operator()();
  }
  return result;
}
