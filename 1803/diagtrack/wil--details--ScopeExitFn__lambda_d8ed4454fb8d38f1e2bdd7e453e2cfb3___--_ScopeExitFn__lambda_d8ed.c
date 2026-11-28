/*
 * XREFs of wil::details::ScopeExitFn__lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3___::_ScopeExitFn__lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3___ @ 0x18011E0D8
 * Callers:
 *     _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x18011F87F (_Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3_::operator() @ 0x18011E104 (_lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3___::_ScopeExitFn__lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_d8ed4454fb8d38f1e2bdd7e453e2cfb3_::operator()();
  }
  return result;
}
