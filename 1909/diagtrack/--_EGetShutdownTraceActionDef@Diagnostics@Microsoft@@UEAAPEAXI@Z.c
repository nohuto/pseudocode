/*
 * XREFs of ??_EGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027D2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801633A8 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetShutdownTraceActionDef *__fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetShutdownTraceActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
