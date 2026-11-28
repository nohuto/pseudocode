/*
 * XREFs of wil::details::ScopeExitFn__lambda_9f53f369b8426d0572b756d7a7eb623a___::_ScopeExitFn__lambda_9f53f369b8426d0572b756d7a7eb623a___ @ 0x180040A78
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetDword_::_1_::dtor$0 @ 0x180042B41 (_Microsoft--Diagnostics--Utils--Registry--GetDword_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_9f53f369b8426d0572b756d7a7eb623a_::operator() @ 0x1800410C4 (_lambda_9f53f369b8426d0572b756d7a7eb623a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9f53f369b8426d0572b756d7a7eb623a___::_ScopeExitFn__lambda_9f53f369b8426d0572b756d7a7eb623a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_9f53f369b8426d0572b756d7a7eb623a_::operator()();
  }
  return result;
}
