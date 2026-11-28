/*
 * XREFs of ?at@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@_K@Z @ 0x180126FEC
 * Callers:
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180123A24 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VTriggerSource@23@@Z @ 0x180125040 (-GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string_view@_WU-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::at(_QWORD *a1)
{
  if ( !((a1[1] - *a1) / 24LL) )
  {
    std::_Xout_of_range("invalid vector<T> subscript");
    __debugbreak();
  }
  return *a1;
}
