/*
 * XREFs of ??_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AC10
 * Callers:
 *     <none>
 * Callees:
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012AF98 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::SnapTraceActionDef *__fastcall Microsoft::Diagnostics::SnapTraceActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::SnapTraceActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
