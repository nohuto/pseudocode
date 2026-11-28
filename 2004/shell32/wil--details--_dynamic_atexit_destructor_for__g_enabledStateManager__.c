/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x18013D050
 * Callers:
 *     <none>
 * Callees:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180093144 (-destroy@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXX.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__(
        wil::details::EnabledStateManager *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::destroy(a1, a2, a3, a4);
}
