/*
 * XREFs of ??_GIScenarioCache@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801070E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IScenarioCache *__fastcall Microsoft::Diagnostics::IScenarioCache::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioCache *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
