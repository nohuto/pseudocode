/*
 * XREFs of ??_GIScenarioStorage@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180103B40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IScenarioStorage *__fastcall Microsoft::Diagnostics::IScenarioStorage::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioStorage *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioStorage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
