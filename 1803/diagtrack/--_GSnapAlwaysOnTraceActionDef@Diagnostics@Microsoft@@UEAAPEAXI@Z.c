/*
 * XREFs of ??_GSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DB6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A8398 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *__fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
