/*
 * XREFs of ??_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18011E020
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011E060 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::ScenarioDef *__fastcall Microsoft::Diagnostics::ScenarioDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScenarioDef *this,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x238);
  return this;
}
