/*
 * XREFs of wil::details::ScopeExitFn__lambda_b0056bb5bcdfec49c588c30e2f33b173___::_ScopeExitFn__lambda_b0056bb5bcdfec49c588c30e2f33b173___ @ 0x180259414
 * Callers:
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0 @ 0x18025B63D (_CharmsBarStyleFlyoutExperienceManager--PositionFlyout_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b0056bb5bcdfec49c588c30e2f33b173_::operator() @ 0x18025964C (_lambda_b0056bb5bcdfec49c588c30e2f33b173_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b0056bb5bcdfec49c588c30e2f33b173___::_ScopeExitFn__lambda_b0056bb5bcdfec49c588c30e2f33b173___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_b0056bb5bcdfec49c588c30e2f33b173_::operator()();
  }
  return result;
}
