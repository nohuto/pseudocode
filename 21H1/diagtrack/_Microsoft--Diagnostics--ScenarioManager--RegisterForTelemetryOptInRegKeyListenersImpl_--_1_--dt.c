/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl_::_1_::dtor$9 @ 0x1802B04FF
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 52) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 52) &= ~1u;
    return std::wstring::_Tidy_deallocate(a2 + 304);
  }
  return result;
}
