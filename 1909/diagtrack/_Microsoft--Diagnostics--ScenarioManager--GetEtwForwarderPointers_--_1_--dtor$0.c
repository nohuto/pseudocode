/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers_::_1_::dtor$0 @ 0x180110F44
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(*(_QWORD *)(a2 + 64));
  }
}
