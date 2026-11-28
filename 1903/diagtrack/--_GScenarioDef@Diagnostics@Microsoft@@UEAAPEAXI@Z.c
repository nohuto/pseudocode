/*
 * XREFs of ??_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180150A30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801504E8 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ScenarioDef *__fastcall Microsoft::Diagnostics::ScenarioDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScenarioDef *this,
        char a2)
{
  Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
