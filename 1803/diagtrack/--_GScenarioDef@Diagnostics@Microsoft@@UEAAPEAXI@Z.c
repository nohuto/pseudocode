/*
 * XREFs of ??_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18010FD20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010F834 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ScenarioDef *__fastcall Microsoft::Diagnostics::ScenarioDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScenarioDef *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
