/*
 * XREFs of wil::details::ScopeExitFn__lambda_6305ea14f90bfc1edff3f0296571971a___::_ScopeExitFn__lambda_6305ea14f90bfc1edff3f0296571971a___ @ 0x180199014
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x180199B89 (_Microsoft--Diagnostics--AotSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_6305ea14f90bfc1edff3f0296571971a_::operator() @ 0x180199224 (_lambda_6305ea14f90bfc1edff3f0296571971a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_6305ea14f90bfc1edff3f0296571971a___::_ScopeExitFn__lambda_6305ea14f90bfc1edff3f0296571971a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_6305ea14f90bfc1edff3f0296571971a_::operator()();
  }
  return result;
}
