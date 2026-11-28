/*
 * XREFs of wil::details::ScopeExitFn__lambda_6ed8c218fdb5f8b8682cfde8ad09d102___::_ScopeExitFn__lambda_6ed8c218fdb5f8b8682cfde8ad09d102___ @ 0x1800B7104
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_1_::dtor$0 @ 0x1800BC24F (_Microsoft--Diagnostics--UtcApiManager--ForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_6ed8c218fdb5f8b8682cfde8ad09d102_::operator() @ 0x1800B78C8 (_lambda_6ed8c218fdb5f8b8682cfde8ad09d102_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_6ed8c218fdb5f8b8682cfde8ad09d102___::_ScopeExitFn__lambda_6ed8c218fdb5f8b8682cfde8ad09d102___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_6ed8c218fdb5f8b8682cfde8ad09d102_::operator()();
  }
  return result;
}
