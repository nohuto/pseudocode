/*
 * XREFs of ?Construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18010D580
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001140 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::Construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_18067A430 = 0LL;
  stru_18067A428.Ptr = 0LL;
  byte_18067A438 = 0;
  unk_18067A440 = 0LL;
  xmmword_18067A450 = 0LL;
  xmmword_18067A460 = 0LL;
  xmmword_18067A470 = 0LL;
  xmmword_18067A480 = 0LL;
  return result;
}
