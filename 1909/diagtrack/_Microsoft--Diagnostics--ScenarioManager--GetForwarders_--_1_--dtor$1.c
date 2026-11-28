/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x1801111F9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180053888 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::GetForwarders_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(*(_QWORD *)(a2 + 88));
  }
}
