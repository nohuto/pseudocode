/*
 * XREFs of ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x14002DD9C
 * Callers:
 *     ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x140031B60 (-Register@-$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z.c)
 *     _dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x1400371E0 (_dynamic_atexit_destructor_for__CChkMacroETWLoggerT_CEmptyType_--g_chkMacroETWProvider__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 */

__int64 CEtwProviderT<void>::Unregister()
{
  __int64 result; // rax

  if ( CEtwProviderT<void>::g_etwApi )
  {
    if ( CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider )
    {
      result = ((__int64 (*)(void))xmmword_14009A8A8)();
      CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider = 0LL;
    }
  }
  return result;
}
