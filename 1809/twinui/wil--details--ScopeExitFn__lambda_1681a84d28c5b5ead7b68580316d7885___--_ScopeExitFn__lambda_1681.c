/*
 * XREFs of wil::details::ScopeExitFn__lambda_1681a84d28c5b5ead7b68580316d7885___::_ScopeExitFn__lambda_1681a84d28c5b5ead7b68580316d7885___ @ 0x180207084
 * Callers:
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0 @ 0x18020938D (_CharmsBarStyleFlyoutExperienceManager--PositionFlyout_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_1681a84d28c5b5ead7b68580316d7885_::operator() @ 0x1802071DC (_lambda_1681a84d28c5b5ead7b68580316d7885_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_1681a84d28c5b5ead7b68580316d7885___::_ScopeExitFn__lambda_1681a84d28c5b5ead7b68580316d7885___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_1681a84d28c5b5ead7b68580316d7885_::operator()();
  }
  return result;
}
