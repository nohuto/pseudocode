/*
 * XREFs of wil::details::ScopeExitFn__lambda_f7782d50d2df92a1ad45485e8c130265___::_ScopeExitFn__lambda_f7782d50d2df92a1ad45485e8c130265___ @ 0x1801B447C
 * Callers:
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::dtor$2 @ 0x1801B4B61 (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--dtor$2.c)
 * Callees:
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A1778 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_f7782d50d2df92a1ad45485e8c130265___::_ScopeExitFn__lambda_f7782d50d2df92a1ad45485e8c130265___(
        __int64 a1)
{
  __int128 v1; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = *(_OWORD *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
      (__int64 **)xmmword_180344FF0,
      (unsigned __int16 **)&v1);
  }
}
