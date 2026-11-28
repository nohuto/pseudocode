/*
 * XREFs of ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x1800155E4
 * Callers:
 *     _dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_::g_chkMacroETWProvider__ @ 0x180001EB0 (_dynamic_initializer_for__CChkMacroETWLoggerT_CEmptyType_--g_chkMacroETWProvider__.c)
 * Callees:
 *     ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x1800155B0 (-Unregister@-$CEtwProviderT@X@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 CEtwProviderT<void>::Register()
{
  __int64 result; // rax

  result = 0LL;
  if ( CEtwProviderT<void>::g_etwApi )
  {
    CEtwProviderT<void>::Unregister();
    result = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, __int64 *))CEtwProviderT<void>::g_etwApi)(
               &unk_1802CC260,
               0LL,
               0LL,
               &CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
    if ( (int)result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
