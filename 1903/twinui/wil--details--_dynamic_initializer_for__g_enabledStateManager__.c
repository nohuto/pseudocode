/*
 * XREFs of wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001260
 * Callers:
 *     <none>
 * Callees:
 *     ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800ADB38 (-construct@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA.c)
 */

int __fastcall wil::details::_dynamic_initializer_for__g_enabledStateManager__(
        wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager> *a1)
{
  wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct(a1);
  return atexit((void (__fastcall *)())wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__);
}
