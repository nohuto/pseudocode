/*
 * XREFs of _dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x1800A7880
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x180014BDC (-Unregister@-$CEtwProviderT@X@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__()
{
  return CEtwProviderT<void>::Unregister();
}
