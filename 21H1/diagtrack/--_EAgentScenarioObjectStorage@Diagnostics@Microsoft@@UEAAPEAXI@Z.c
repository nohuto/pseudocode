/*
 * XREFs of ??_EAgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180189E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::AgentScenarioObjectStorage *__fastcall Microsoft::Diagnostics::AgentScenarioObjectStorage::`vector deleting destructor'(
        Microsoft::Diagnostics::AgentScenarioObjectStorage *this,
        char a2)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AgentScenarioObjectStorage *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
