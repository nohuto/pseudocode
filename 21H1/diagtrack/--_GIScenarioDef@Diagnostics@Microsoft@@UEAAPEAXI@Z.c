/*
 * XREFs of ??_GIScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IScenarioDef *__fastcall Microsoft::Diagnostics::IScenarioDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
