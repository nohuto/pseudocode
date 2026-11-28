/*
 * XREFs of wil::details::ScopeExitFn__lambda_24475284541de6f2c0d80beb16da74c1___::_ScopeExitFn__lambda_24475284541de6f2c0d80beb16da74c1___ @ 0x1801AF708
 * Callers:
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0 @ 0x1801B17AD (_CharmsBarStyleFlyoutExperienceManager--PositionFlyout_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_24475284541de6f2c0d80beb16da74c1_::operator() @ 0x1801AF830 (_lambda_24475284541de6f2c0d80beb16da74c1_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_24475284541de6f2c0d80beb16da74c1___::_ScopeExitFn__lambda_24475284541de6f2c0d80beb16da74c1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_24475284541de6f2c0d80beb16da74c1_::operator()();
  }
  return result;
}
