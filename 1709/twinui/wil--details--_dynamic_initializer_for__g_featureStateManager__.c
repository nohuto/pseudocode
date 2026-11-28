/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180003FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x1800638AC (--0-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 */

int __fastcall wil::details::_dynamic_initializer_for__g_featureStateManager__(
        wil::shutdown_aware_object<wil::details::FeatureStateManager> *a1)
{
  wil::shutdown_aware_object<wil::details::FeatureStateManager>::shutdown_aware_object<wil::details::FeatureStateManager>(a1);
  return atexit((void (__fastcall *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
