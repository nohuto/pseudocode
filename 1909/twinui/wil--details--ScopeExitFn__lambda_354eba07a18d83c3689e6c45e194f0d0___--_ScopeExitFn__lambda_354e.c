/*
 * XREFs of wil::details::ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___::_ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___ @ 0x1800C0134
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x1802216C0 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0 @ 0x180221778 (_CharmsBarStyleFlyoutExperienceManager--PositionFlyout_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_354eba07a18d83c3689e6c45e194f0d0_::operator() @ 0x1800C0244 (_lambda_354eba07a18d83c3689e6c45e194f0d0_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___::_ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_354eba07a18d83c3689e6c45e194f0d0_::operator()();
  }
  return result;
}
